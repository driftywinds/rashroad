param([string]$PortRoot = $PSScriptRoot, [switch]$RecompileAll)
$ErrorActionPreference = 'Stop'
$py = Join-Path $PortRoot 'recomp\.venv\Scripts\python.exe'
$cc = Join-Path $PortRoot 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$gen = Join-Path $PortRoot 'generated'
$src = Join-Path $PortRoot 'recomp\src'
$profileBuild = ($env:RR_PROFILE -eq '1')
$buildDirName = if ($env:RR_BUILD_TAG) { "build-$($env:RR_BUILD_TAG)" } elseif ($profileBuild) { 'build-prof' } else { 'build' }
$build = Join-Path $PortRoot "recomp\$buildDirName"
$obj = Join-Path $build 'obj'
New-Item -ItemType Directory -Force $obj | Out-Null
$stamp = Join-Path $gen '.gen-stamp'
$genNewest = [datetime]'2000-01-01'
if (Test-Path $gen) { $g = Get-ChildItem $gen -Filter '*.c' | Measure-Object LastWriteTime -Maximum; if ($g.Count) { $genNewest = $g.Maximum } }
$srcNewest = (Get-ChildItem $src -Filter '*.py' | Measure-Object LastWriteTime -Maximum).Maximum
if ($RecompileAll -or -not (Test-Path $stamp) -or ((Get-Item $stamp).LastWriteTime -lt $srcNewest) -or ((Get-Item $stamp).LastWriteTime -lt $genNewest)) {
    $env:PYTHONPATH = $src
    $psi = [System.Diagnostics.ProcessStartInfo]::new($py, ('"' + (Join-Path $src 'build_gen.py') + '"'))
    $psi.WorkingDirectory = $PortRoot; $psi.RedirectStandardOutput = $true; $psi.RedirectStandardError = $true; $psi.UseShellExecute = $false
    $psi.EnvironmentVariables['PYTHONPATH'] = $src
    $pr = [System.Diagnostics.Process]::Start($psi); $outT = $pr.StandardOutput.ReadToEndAsync(); $errT = $pr.StandardError.ReadToEndAsync(); $pr.WaitForExit()
    if ($pr.ExitCode -ne 0) { Write-Host $errT.Result; throw 'translator failed' }
    Write-Host ($outT.Result.Trim().Split("`n")[-1])
    & $py (Join-Path $src 'gen_imports.py') (Join-Path $gen 'imports.c'); if ($LASTEXITCODE -ne 0) { throw 'gen_imports failed' }
    & $py (Join-Path $src 'load_imports.py') (Join-Path $gen 'import_reg.c'); if ($LASTEXITCODE -ne 0) { throw 'load_imports failed' }
    Get-ChildItem $obj -Filter '*.o' -ErrorAction SilentlyContinue | Remove-Item -Force
    Set-Content $stamp ([datetime]::UtcNow.ToString("o"))
}
$sdlRoot = Join-Path $PortRoot 'third_party\SDL3-3.4.22\SDL3-3.4.22'
$sdlLib = Join-Path $sdlRoot 'lib\x64\SDL3.lib'
$cfg = @('-std=c11','-O2','-fno-strict-aliasing','-fwrapv','-w','-I' + (Join-Path $PortRoot 'runtime'), '-I' + (Join-Path $sdlRoot 'include'))
if ($profileBuild) { $cfg += '-DRR_PROFILE' }
if ($env:RR_BASELINE -eq '1') { $cfg += '-DRR_BASELINE' }
$units = @()
$units += Get-ChildItem $gen -Filter '*.c' | ForEach-Object { $_.FullName }
$units += Get-ChildItem (Join-Path $PortRoot 'runtime') -Filter '*.c' | Where-Object { $_.Name -notin 'mem.c','cpu.c','dispatch.c','guest.c','pe.c','main.c','rt_slice.c','rr_entries.c' } | ForEach-Object { $_.FullName }
$units += @('mem.c','cpu.c','dispatch.c','guest.c','pe.c','main.c') | ForEach-Object { Join-Path $PortRoot "runtime\$_" }
foreach ($d in @('hle','platform')) { $p = Join-Path $PortRoot $d; if (Test-Path $p) { $units += Get-ChildItem $p -Filter '*.c' -ErrorAction SilentlyContinue | ForEach-Object { $_.FullName } } }
$units = $units | Where-Object { Test-Path $_ } | Sort-Object -Unique
# A changed header rebuilds everything that can include it: generated code uses runtime/ and its own headers only.
function Get-NewestHeader([string[]]$dirs) { ($dirs | ForEach-Object { Join-Path $PortRoot $_ } | Where-Object { Test-Path $_ } | ForEach-Object { Get-ChildItem $_ -Filter '*.h' -Recurse } | Measure-Object LastWriteTime -Maximum).Maximum }
$genHeaders = Get-NewestHeader 'runtime','generated'
$ownHeaders = Get-NewestHeader 'runtime','hle','platform'
$objs = @(); $toBuild = @()
foreach ($u in $units) {
    $hash = [System.BitConverter]::ToString([System.Security.Cryptography.SHA256]::HashData([Text.Encoding]::UTF8.GetBytes($u.ToLowerInvariant()))).Substring(0,17).Replace('-','')
    $o = Join-Path $obj ((Split-Path $u -Leaf).Replace('.c','.o') + '-' + $hash + '.o')
    $newest = (Get-Item $u).LastWriteTime
    $headers = if ((Split-Path $u -Parent) -eq $gen) { $genHeaders } else { $ownHeaders }
    if ($headers -gt $newest) { $newest = $headers }
    if ((Test-Path $o) -and ((Get-Item $o).LastWriteTime -ge $newest)) { $objs += $o; continue }
    $toBuild += [pscustomobject]@{ U = $u; O = $o }
}
$instrumentAlu = $profileBuild
$results = $toBuild | ForEach-Object -Parallel {
    $cc = $using:cc; $cfg = $using:cfg
    $extra = @()
    if ($using:instrumentAlu -and (Split-Path $_.U -Leaf) -eq 'alu.c') { $extra = @('-finstrument-functions') }
    $err = & $cc @($cfg + $extra + @('-c', $_.U, '-o', $_.O)) 2>&1
    [pscustomobject]@{ U = $_.U; O = $_.O; Code = $LASTEXITCODE; Err = ($err -join "`n") }
} -ThrottleLimit 8
foreach ($r in $results) {
    if ($r.Code -ne 0) {
        # A failed HLE/platform unit is a hard error. It used to be skipped with a warning and
        # the linker replaced its symbols by weak abort stubs, producing a binary that looked
        # "built" but aborted at runtime. Never hide a compile error again.
        Write-Host $r.Err; throw "compile failed: $($r.U)"
    }
    $objs += $r.O
}
$weak = Join-Path $build 'weak_hle_stubs.c'
Set-Content $weak ('extern void rr_abort(const char *, ...);' + "`n" + 'void rr_weak_stub_missing(const char *what) { rr_abort("unimplemented HLE/platform symbol: %s", what); }') -Encoding utf8NoBOM
$wo = Join-Path $obj 'weak_hle_stubs.o'
if (-not (Test-Path $wo) -or ((Get-Item $wo).LastWriteTime -lt (Get-Item $weak).LastWriteTime)) { & $cc @($cfg + @('-c', $weak, '-o', $wo)); if ($LASTEXITCODE -ne 0) { throw 'weak stub compile failed' } }
$objs += $wo
$exe = Join-Path $obj 'rrsim.exe'
# Icon and name of the program; SDL takes the window's icon from it.
$rc = Join-Path $PortRoot 'tools\windows\game.rc'; $res = Join-Path $obj 'game.res.o'
$resNewest = (Get-Item $rc, (Join-Path $PortRoot 'tools\launcher\icon.ico') | Measure-Object LastWriteTime -Maximum).Maximum
if (-not (Test-Path $res) -or (Get-Item $res).LastWriteTime -lt $resNewest) {
    Push-Location (Split-Path $rc)
    try { & (Join-Path (Split-Path $cc) 'x86_64-w64-mingw32-windres.exe') $rc -o $res; if ($LASTEXITCODE -ne 0) { throw 'icon build failed' } } finally { Pop-Location }
}
$objs += $res
$log = Join-Path $build 'link.log'
# platform/net*.c and hle/wsock32.c use Winsock, BCryptGenRandom and GetAdaptersAddresses.
$netLibs = @('-lws2_32','-lbcrypt','-liphlpapi')
& $cc @('-O2','-Wl,--no-gc-sections','-o',$exe) @objs $sdlLib @netLibs *> $log
if ($LASTEXITCODE -ne 0) {
    # Generate weak abort stubs for every undefined symbol referenced from HLE/platform objects so the app still links and aborts by name.
    $dups = @(Select-String $log -Pattern 'duplicate symbol: ([A-Za-z_][A-Za-z0-9_]*)' -AllMatches | ForEach-Object { $_.Matches } | ForEach-Object { $_.Groups[1].Value } | Sort-Object -Unique)
    if ($dups.Count -gt 0 -and $env:RR_KEEP_DUPLICATES -ne '1') {
        # HLE agents own their duplicate definitions; keep one definition object's declarations through weak alias wrappers is unsafe.
        Write-Warning ("link has duplicate HLE symbols: " + ($dups -join ', '))
    }
    $undef = @(Select-String $log -Pattern 'undefined symbol: ([A-Za-z_][A-Za-z0-9_]*)' -AllMatches | ForEach-Object { $_.Matches } | ForEach-Object { $_.Groups[1].Value } | Sort-Object -Unique)
    if ($undef.Count -gt 0) {
        $sb = 'extern void rr_abort(const char *, ...);' + "`n"
        $sb += 'void rr_weak_stub_missing(const char *what) { rr_abort("unimplemented HLE/platform symbol: %s", what); }' + "`n"
        foreach ($u in $undef) {
            if ($u -match '^(WinMain|mainCRTStartup|wWinMain)$') { continue }
            $sb += ('void {0}(void) {{ rr_weak_stub_missing("{0}"); }}' -f $u) + "`n"
        }
        Set-Content $weak $sb -Encoding utf8NoBOM
        & $cc @($cfg + @('-c', $weak, '-o', $wo)); if ($LASTEXITCODE -ne 0) { throw 'weak stub compile failed' }
        & $cc @('-O2','-Wl,--no-gc-sections','-o',$exe) @objs $sdlLib @netLibs *> $log
    }
    if ($LASTEXITCODE -ne 0) { Get-Content $log -Tail 12; throw 'link failed' }
}
Write-Host "built $exe ($((Get-Item $exe).Length) bytes)"
