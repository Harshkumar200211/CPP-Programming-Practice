$ErrorActionPreference="Stop"
$root=Split-Path -Parent $MyInvocation.MyCommand.Path
$compiler="C:\MinGW\bin\g++.exe"
if(!(Test-Path $compiler)){throw "g++ not found: $compiler"}
$files=Get-ChildItem $root -Recurse -Filter "*.cpp" | Where-Object {$_.FullName -notmatch "\\Build\\"}
$passed=0
$failed=@()
foreach($file in $files){
    $relative=$file.Directory.Name
    $outDir=Join-Path (Join-Path $root "Build") $relative
    New-Item -ItemType Directory -Force -Path $outDir | Out-Null
    $exe=Join-Path $outDir ($file.BaseName+".exe")
    & $compiler -std=c++17 -Wall -Wextra -Werror $file.FullName -o $exe
    if($LASTEXITCODE -eq 0){$passed++}else{$failed+=$file.FullName}
}
Write-Host "C++17 strict build: $passed/$($files.Count) passed"
if($failed.Count){$failed | ForEach-Object {Write-Host "FAILED: $_"}; exit 1}
Write-Host "All executables are in Build\<TopicFolder>."
