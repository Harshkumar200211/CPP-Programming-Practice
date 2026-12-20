$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $MyInvocation.MyCommand.Path
$files = @(Get-ChildItem $root -Recurse -File -Filter '*.cpp' | Where-Object { $_.FullName -notmatch '\\Build\\' })
$numbers = @($files | ForEach-Object { if ($_.BaseName -match '^(\d{3})_') { [int]$Matches[1] } })
$missingMain = @($files | Where-Object { -not (Select-String -LiteralPath $_.FullName -Pattern '\bmain\s*\(' -Quiet) } | ForEach-Object { $_.FullName.Substring($root.Length + 1) })
$missingNamespace = @($files | Where-Object { -not (Select-String -LiteralPath $_.FullName -Pattern '^using namespace std;' -Quiet) } | ForEach-Object { $_.FullName.Substring($root.Length + 1) })
$cIoCalls = @($files | Select-String -Pattern '\b(printf|scanf|fgets|fputs|fgetc|fputc|fprintf|fscanf|perror|fopen|fclose|puts|putchar|getchar)\s*\(')
$cMemoryCalls = @($files | Select-String -Pattern '\b(malloc|calloc|realloc|free)\s*\(')
$cHeaders = @($files | Select-String -Pattern '#include\s*[<"](cstdio|stdio\.h|cstdlib|stdlib\.h)[>"]')
$streamStyleIssues = @($files | Select-String -Pattern '\b(cout|cin)\s+<<|\b(cin)\s+>>')
$longLines = @($files | ForEach-Object { $file = $_; $line = 0; Get-Content $file.FullName | ForEach-Object { $line++; if ($_.Length -gt 120) { [pscustomobject]@{File=$file.Name;Line=$line;Length=$_.Length} } } })
$oopFiles = @(Get-ChildItem (Join-Path $root '17_OOP_Concepts') -File -Filter '*.cpp')
$buildCount = @(Get-ChildItem (Join-Path $root 'Build') -Recurse -File -Filter '*.exe' -ErrorAction SilentlyContinue).Count
$runtime = Get-Content (Join-Path $root 'CPP_RUNTIME_TEST_REPORT.json') -Raw | ConvertFrom-Json
$runtimePassed = @($runtime | Where-Object Passed).Count
$report = [ordered]@{
    source_count = $files.Count
    topic_folder_count = @(Get-ChildItem $root -Directory | Where-Object Name -Match '^\d{2}_').Count
    numbering_complete = (@($numbers | Sort-Object) -join ',') -eq ((1..220) -join ',')
    missing_main_count = $missingMain.Count
    missing_namespace_count = $missingNamespace.Count
    c_stdio_calls_remaining = $cIoCalls.Count
    c_memory_calls_remaining = $cMemoryCalls.Count
    c_headers_remaining = $cHeaders.Count
    stream_style_issues = $streamStyleIssues.Count
    long_lines_over_120 = $longLines.Count
    oop_program_count = $oopFiles.Count
    build_executable_count = $buildCount
    runtime_tests_passed = $runtimePassed
    runtime_tests_total = $runtime.Count
}
$report | ConvertTo-Json -Depth 5 | Set-Content (Join-Path $root 'CPP_STRUCTURAL_AUDIT.json') -Encoding utf8
$report | Format-List
