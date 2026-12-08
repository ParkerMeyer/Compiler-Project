# Parker Meyer - CSC-4510
# Parser Phase: Run the independent valid/invalid syntax regression cases.
# Place this file and parser_tests/ in Compiler starter kit beside compiler.exe.

$tests = Get-ChildItem -Path (Join-Path $PSScriptRoot 'parser_tests') -Filter '*.lille' | Sort-Object Name
$compiler = Join-Path $PSScriptRoot 'compiler.exe'
if (-not (Test-Path $compiler)) {
    Write-Host "compiler.exe was not found. Build the project first." -ForegroundColor Red
    exit 1
}

$passed = 0
$failed = 0
foreach ($test in $tests) {
    $expectedValid = $test.BaseName.StartsWith('valid_')
    $output = (& $compiler $test.FullName 2>&1 | Out-String)
    if ($output -match 'with\s+(\d+)\s+errors\s+found') {
        $errorCount = [int]$Matches[1]
        $actualValid = ($errorCount -eq 0)
        $ok = ($actualValid -eq $expectedValid)
        if ($ok) {
            $passed++
            Write-Host "PASS  $($test.Name)  ($errorCount errors)" -ForegroundColor Green
        } else {
            $failed++
            Write-Host "FAIL  $($test.Name)  ($errorCount errors)" -ForegroundColor Red
            Write-Host $output
        }
    } else {
        $failed++
        Write-Host "FAIL  $($test.Name)  (could not read error count)" -ForegroundColor Red
        Write-Host $output
    }
}
Write-Host "`n$passed passed, $failed failed, $($tests.Count) total."
if ($failed -gt 0) { exit 1 }
