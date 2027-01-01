param([string]$OutDir = (Join-Path $PSScriptRoot '..\..\docs\hle\evidence'))
$ErrorActionPreference = 'Stop'
$tests = @('test_k32_heap','test_k32_tls_sync','test_k32_locale','test_k32_proc','test_k32_file','test_k32_unsupported','test_k32_runtime')
$failed = 0
foreach ($t in $tests) {
    $log = Join-Path $OutDir ($t + '.log')
    $lines = & pwsh -NoProfile -File (Join-Path $PSScriptRoot 'build_k32_tests.ps1') -Test $t 2>&1
    $code = $LASTEXITCODE
    $lines | Set-Content -Encoding UTF8 $log
    $summary = $lines | Where-Object { $_ -match ('^' + $t + ':') -or $_ -match 'k32_time dispatch' } | Select-Object -Last 1
    Write-Host ("{0} exit={1} {2}" -f $t, $code, $summary)
    if ($code -ne 0) { $failed++ }
    # test_k32_unsupported makes two registry saves fail on purpose and then one succeed: the failure is
    # written to the log once per run (not for every value), and the failed save of the file test gives its one
    # "The game could not be saved" line (audit 4).
    if ($t -eq 'test_k32_unsupported') {
        # the write failure is logged once per run (two failing saves in a row give one line); the unreadable
        # settings file at the start is a second, different line, also once
        $n = @($lines | Where-Object { $_ -match 'registry: not saved \(' }).Count
        $u = @($lines | Where-Object { $_ -match 'registry: not saved, the file could not be read' }).Count
        Write-Host ("  registry write-failure log lines: {0} (want 1), unreadable-file lines: {1} (want 1)" -f $n, $u)
        if ($n -ne 1 -or $u -ne 1) { $failed++ }
    }
    if ($t -eq 'test_k32_file') {
        $n = @($lines | Where-Object { $_ -match 'The game could not be saved' }).Count
        Write-Host ("  failed-save reports: {0} (want 1)" -f $n)
        if ($n -ne 1) { $failed++ }
    }
}
Write-Host ("tests with failures: {0}" -f $failed)
exit $failed
