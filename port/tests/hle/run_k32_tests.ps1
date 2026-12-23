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
}
Write-Host ("tests with failures: {0}" -f $failed)
exit $failed
