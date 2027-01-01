param([string]$Test = 'test_k32_heap', [switch]$NoSanitize)
$ErrorActionPreference = 'Stop'
$PortRoot = Split-Path -Parent (Split-Path -Parent $PSScriptRoot)
$cc = Join-Path $PortRoot 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$outdir = Join-Path $PSScriptRoot 'out'
New-Item -ItemType Directory -Force $outdir | Out-Null
$exe = Join-Path $outdir ($Test + '.exe')
if (Test-Path $exe) { Remove-Item $exe -Force }
$hle = @('common.c','k32_util.c','k32_heap.c','k32_virtual.c','k32_time.c','k32_tls.c','k32_sync.c',
         'k32_thread.c','k32_locale.c','k32_proc.c','k32_file.c','k32_console.c','advapi32.c','ole32.c',
         'wsock32.c','net_filter.c','tapi32.c','mf.c','mfplat.c','hid.c','setupapi.c','comdlg32.c','aweman32.c','msacm32.c') |
        ForEach-Object { Join-Path $PortRoot ('hle\' + $_) }
# test_k32_file records hle_save_written itself and tests no dialog; comdlg32.c (which defines it) stays out.
if ($Test -eq 'test_k32_file') { $hle = $hle | Where-Object { $_ -notlike '*comdlg32.c' } }
$runtime = @('mem.c','cpu.c','dispatch.c','guest.c','sampler.c') | ForEach-Object { Join-Path $PortRoot ('runtime\' + $_) }
$src = @($runtime) + @($hle) + @(
    (Join-Path $PortRoot 'platform\os_win32.c'),
    (Join-Path $PortRoot 'platform\net.c'), (Join-Path $PortRoot 'platform\net_relay.c'),
    (Join-Path $PortRoot 'platform\sha256.c'),
    (Join-Path $PSScriptRoot 'test_import_table.c'),
    (Join-Path $PSScriptRoot ($Test + '.c')))
# runtime/pe.c: the exe identity check (test_k32_unsupported); its loader is not called by the tests.
if ($Test -eq 'test_k32_unsupported') { $src += (Join-Path $PortRoot 'runtime\pe.c') }
$flags = @('-std=c11','-O1','-g','-fno-strict-aliasing','-fwrapv','-w',
           '-I' + (Join-Path $PortRoot 'runtime'), '-I' + (Join-Path $PortRoot 'hle'),
           '-I' + $PSScriptRoot)
if ($Test -eq 'test_k32_runtime') { $flags += '-DTEST_OWN_REGISTER' }
if ($Test -eq 'test_k32_unsupported') {
    # the game exe of the repo root, for the identity check (audit 5)
    $exePath = (Join-Path (Split-Path -Parent $PortRoot) 'RoadRash95.exe')
    if (Test-Path $exePath) {
        $flags += '-DTEST_ROADRASH_EXE="' + ($exePath -replace '\\', '\\') + '"'
    }
}
if (-not $NoSanitize) { $flags += @('-fsanitize=undefined','-fsanitize-trap=undefined','-fno-sanitize-recover=all') }
& $cc @flags @src '-o' $exe -lws2_32 -lbcrypt -liphlpapi
if ($LASTEXITCODE -ne 0) { throw "compile failed for $Test" }
Write-Host "built $exe"
& $exe
$code = $LASTEXITCODE
Write-Host "exit=$code"
exit $code
