$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $MyInvocation.MyCommand.Path
$files = Get-ChildItem $root -Recurse -File -Filter '*.cpp' | Where-Object { $_.FullName -notmatch '\\Build\\' }
$numbers = @($files | ForEach-Object { if ($_.BaseName -match '^(\d{3})_') { [int]$Matches[1] } })
$missingMain = @($files | Where-Object { -not (Select-String -LiteralPath $_.FullName -Pattern '\bmain\s*\(' -Quiet) } | ForEach-Object { $_.FullName.Substring($root.Length + 1) })
$ioCalls = @($files | Select-String -Pattern '\b(printf|scanf)\s*\(')
$oopFiles = @(Get-ChildItem (Join-Path $root '17_OOP_Concepts') -File -Filter '*.cpp')
$buildCount = @(Get-ChildItem (Join-Path $root 'Build') -Recurse -File -Filter '*.exe' -ErrorAction SilentlyContinue).Count
$report = [ordered]@{ source_count = $files.Count; topic_folder_count = @(Get-ChildItem $root -Directory | Where-Object Name -Match '^\d{2}_').Count; numbering_complete = (@($numbers | Sort-Object) -join ',') -eq ((1..220) -join ','); missing_main_count = $missingMain.Count; missing_main = $missingMain; printf_scanf_calls_remaining = $ioCalls.Count; oop_program_count = $oopFiles.Count; build_executable_count = $buildCount }
$report | ConvertTo-Json -Depth 5 | Set-Content (Join-Path $root 'CPP_STRUCTURAL_AUDIT.json') -Encoding utf8
$report | Format-List
