$ErrorActionPreference = 'Stop'
$here = $PSScriptRoot
$port = Resolve-Path (Join-Path $here '..\..\..')
$rt = Join-Path $port 'runtime'
$py = Join-Path $port 'recomp\.venv\Scripts\python.exe'
$cc = Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$exe = Join-Path $here 'control_tests.exe'
$lockExe = Join-Path $here 'lock_test.exe'
$normalLog = Join-Path $here 'control_tests.out.txt'
$abortLog = Join-Path $here 'control_tests_abort.out.txt'
$lockLog = Join-Path $here 'lock_test.out.txt'

& $py (Join-Path $here 'gen_control_tests.py')
if ($LASTEXITCODE -ne 0) { throw 'control test generation failed' }

foreach ($f in @($exe, $lockExe)) {
    if (Test-Path $f) { Remove-Item -LiteralPath $f -Force }
}
$flags = @('-std=c11', '-O2', '-g', '-Wall', '-Wextra', '-Werror',
           '-Wno-unused-label', '-fsanitize=undefined', '-fno-sanitize-recover=all',
           '-I', $rt, '-I', $here)
& $cc @flags (Join-Path $here 'control_harness.c') `
    (Join-Path $here 'control_generated.c') (Join-Path $here 'control_blob.c') `
    (Join-Path $rt 'dispatch.c') (Join-Path $rt 'guest.c') (Join-Path $rt 'sampler.c') `
    (Join-Path $rt 'mem.c') (Join-Path $rt 'alu.c') -o $exe
if ($LASTEXITCODE -ne 0) { throw 'control-flow test compile failed' }
& $cc @flags (Join-Path $here 'lock_test.c') `
    (Join-Path $rt 'dispatch.c') (Join-Path $rt 'mem.c') -o $lockExe
if ($LASTEXITCODE -ne 0) { throw 'lock test compile failed' }

& $exe *> $normalLog
if ($LASTEXITCODE -ne 0) {
    Get-Content $normalLog
    throw "control-flow tests failed (exit $LASTEXITCODE)"
}
Get-Content $normalLog

& $exe push_ret_abort *> $abortLog
$abortCode = $LASTEXITCODE
if ($abortCode -eq 0) {
    Get-Content $abortLog
    throw 'PUSH/RET case did not abort'
}
if (-not (Select-String -Path $abortLog -SimpleMatch 'call/return mismatch')) {
    Get-Content $abortLog
    throw 'PUSH/RET case lacked the expected clear diagnostic'
}
Write-Host "PASS push_ret_abort exit=$abortCode"
Get-Content $abortLog

& $lockExe *> $lockLog
if ($LASTEXITCODE -ne 0) {
    Get-Content $lockLog
    throw "lock test failed (exit $LASTEXITCODE)"
}
Get-Content $lockLog
Write-Host 'control-flow suite: all checks passed'
