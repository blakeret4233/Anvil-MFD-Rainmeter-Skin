# Run in PowerShell 7 from a clean source checkout.
$ErrorActionPreference = 'Stop'
Set-Location $PSScriptRoot
$version='3.4.0'
$base="Anvil_LHM_$version"
$out=Join-Path $PSScriptRoot 'dist'
New-Item -ItemType Directory -Force $out | Out-Null
$catalog=Get-Content Skins/Anvil_LHM/Assets/Themes/Catalog.txt
if ($catalog.Count -ne 17) {throw 'Unexpected theme count'}
$files=@('RMSKIN.ini')+@(Get-ChildItem Skins -File -Recurse | ForEach-Object {
  if ($_.Name -match '\.lock$|\.tmp$|\.bak$|\.zip$|\.before\d+$|^(active|hardware-active|thermal-active|sample|temperatures|test|error|ThermalOrder|AudioDevices)\.txt$') {throw "Runtime file: $_"}
  [IO.Path]::GetRelativePath($PSScriptRoot,$_.FullName).Replace('\','/')
})
function New-ArchiveFile($name,$list,$skin) {
  $target=Join-Path $out $name
  $stream=[IO.File]::Create($target)
  try {
    $zip=[IO.Compression.ZipArchive]::new($stream,'Create',$true)
    try {
      foreach($item in ($list|Sort-Object -CaseSensitive)) {
        $entry=$zip.CreateEntry($item)
        $entry.LastWriteTime=[DateTimeOffset]'2027-01-02T00:00:00Z'
        $dst=$entry.Open(); $src=[IO.File]::OpenRead((Join-Path $PSScriptRoot $item)); try {$src.CopyTo($dst)} finally {$src.Dispose();$dst.Dispose()}
      }
    } finally { $zip.Dispose() }
    if ($skin) {
      $stream.Write([BitConverter]::GetBytes([long]$stream.Length),0,8)
      $stream.WriteByte(0)
      $stream.Write([Text.Encoding]::ASCII.GetBytes("RMSKIN"+[char]0),0,7)
    }
  } finally { $stream.Dispose() }
  $check=[IO.Compression.ZipFile]::OpenRead($target)
  try {
    if ($check.Entries.Count -ne $list.Count) {throw 'Archive file count mismatch'}
    foreach($entry in $check.Entries) {
      $inputFile=$entry.Open()
      try {
        $hash=(Get-FileHash -InputStream $inputFile -Algorithm SHA256).Hash
        if($hash -ne (Get-FileHash -LiteralPath $entry.FullName -Algorithm SHA256).Hash){throw $entry.FullName}
      } finally {$inputFile.Dispose()}
    }
  } finally { $check.Dispose() }
}
New-ArchiveFile "$base.rmskin" $files $true
$extras=@('README.md','README-FAQ.txt','CHANGELOG.md','ReleaseNotes.md','Anvil_LHM_Guide.txt','ThirdParty.txt','Package.ps1','Examples/Shortcuts.png','Examples/System.png','Examples/Chrono.png')
New-ArchiveFile ($base+'_Source.zip') ($files+$extras) $false
Copy-Item README-FAQ.txt -Destination $out -Force
Get-ChildItem $out -File | Where-Object Name -in @("$base.rmskin",($base+'_Source.zip'),'README-FAQ.txt') | Sort-Object Name | ForEach-Object {
  (Get-FileHash $_.FullName -Algorithm SHA256).Hash.ToLower()+'  '+$_.Name
} | Set-Content "$out/SHA256SUMS.txt" -Encoding ascii
Get-Content "$out/SHA256SUMS.txt"



