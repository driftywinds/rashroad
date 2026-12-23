param(
    [string]$Task = 'assembleDebug',
    [string]$SdkRoot = '',
    [string]$JdkHome = '',
    [switch]$CheckOnly
)
# Road Rash port: Android arm64-v8a build (owner: android).
# This script never accepts Android SDK licences and never installs packages. It checks for a
# user-provisioned SDK, then runs the Gradle project in port/android. Missing packages are listed
# with the exact sdkmanager command the user may run after accepting the licences themselves.
$ErrorActionPreference = 'Stop'
$portRoot = $PSScriptRoot
$projectDir = Join-Path $portRoot 'android'
$requiredPackages = @(
    'platforms;android-36',
    'build-tools;36.0.0',
    'ndk;28.2.13676358',
    'cmake;4.1.2'
)
$installList = @('cmdline-tools;latest', 'platform-tools') + $requiredPackages
$sdlVersion = '3.4.22'
$sdlUrl = "https://github.com/libsdl-org/SDL/releases/download/release-$sdlVersion/SDL3-$sdlVersion.tar.gz"
$sdlSha256 = '60311D7EB782BA4DB8D8CF29C01C25E04071973A464A31DD96016DCDBE3EC9427'
$sdlDir = Join-Path $projectDir "third_party\SDL3-$sdlVersion"

function Find-Jdk([string]$requested) {
    $candidates = @()
    if ($requested) { $candidates += $requested }
    if ($env:JAVA_HOME) { $candidates += $env:JAVA_HOME }
    $candidates += @(Get-ChildItem (Join-Path $env:USERPROFILE '.gradle\jdks') -Directory -ErrorAction SilentlyContinue |
        Where-Object { Test-Path (Join-Path $_.FullName 'bin\java.exe') } | ForEach-Object { $_.FullName })
    foreach ($dir in $candidates) {
        $java = Join-Path $dir 'bin\java.exe'
        if (-not (Test-Path $java)) { continue }
        $out = (& $java -version 2>&1 | Out-String)
        if ($out -match 'version "(\d+)(\.\d+)?') {
            $major = [int]$Matches[1]
            if ($major -ge 17) { return [pscustomobject]@{ Home = $dir; Major = $major; Text = ($out -split "`r?`n")[0] } }
        }
    }
    return $null
}

function Find-Sdk([string]$requested) {
    $candidates = @()
    if ($requested) { $candidates += $requested }
    if ($env:ANDROID_HOME) { $candidates += $env:ANDROID_HOME }
    if ($env:ANDROID_SDK_ROOT) { $candidates += $env:ANDROID_SDK_ROOT }
    $localProps = Join-Path $projectDir 'local.properties'
    if (Test-Path $localProps) {
        $line = Get-Content $localProps | Where-Object { $_ -match '^sdk\.dir=' } | Select-Object -First 1
        if ($line) {
            $p = ($line -replace '^sdk\.dir=', '') -replace '\\(.)', '$1' -replace '\\\\', '\'
            $candidates += $p
        }
    }
    $candidates += (Join-Path $env:LOCALAPPDATA 'Android\Sdk')
    foreach ($dir in ($candidates | Where-Object { $_ } | Select-Object -Unique)) {
        if ((Test-Path (Join-Path $dir 'platforms')) -or (Test-Path (Join-Path $dir 'cmdline-tools')) -or (Test-Path (Join-Path $dir 'ndk'))) {
            return (Resolve-Path $dir).Path
        }
    }
    return $null
}

$jdk = Find-Jdk $JdkHome
if (-not $jdk) {
    Write-Host 'MISSING: a JDK 17 or newer. Android Gradle Plugin 9.5.3 requires JDK >= 17 (default 17).'
    Write-Host 'Install Temurin 17+ from https://adoptium.net/ or pass -JdkHome <jdk>.'
    exit 1
}
Write-Host "JDK: $($jdk.Home) ($($jdk.Text))"

$sdk = Find-Sdk $SdkRoot
$missing = @()
if (-not $sdk) {
    Write-Host 'MISSING: Android SDK (no ANDROID_HOME/ANDROID_SDK_ROOT/local.properties sdk.dir, and no %LOCALAPPDATA%\Android\Sdk).'
    $missing = $installList
    Write-Host 'Suggested install location: %LOCALAPPDATA%\Android\Sdk (accept the Android SDK licence yourself first).'
} else {
    Write-Host "Android SDK: $sdk"
    if (-not (Test-Path (Join-Path $sdk 'platforms\android-36\android.jar'))) { $missing += 'platforms;android-36' }
    if (-not (Test-Path (Join-Path $sdk 'build-tools\36.0.0\aapt2.exe'))) { $missing += 'build-tools;36.0.0' }
    if (-not (Test-Path (Join-Path $sdk 'ndk\28.2.13676358\source.properties'))) { $missing += 'ndk;28.2.13676358' }
    if (-not (Test-Path (Join-Path $sdk 'cmake\4.1.2\bin\cmake.exe'))) { $missing += 'cmake;4.1.2' }
    $licFile = Join-Path $sdk 'licenses\android-sdk-license'
    if (-not (Test-Path $licFile)) {
        Write-Host 'NOTE: no accepted-licence hash file at licenses\android-sdk-license. Gradle will refuse to use SDK packages until you run sdkmanager --licenses yourself.'
    }
}
if ($missing.Count -gt 0) {
    Write-Host ('MISSING SDK packages: ' + ($missing -join ', '))
    $sm = $null
    if ($sdk) {
        foreach ($c in @((Join-Path $sdk 'cmdline-tools\latest\bin\sdkmanager.bat'), (Join-Path $sdk 'cmdline-tools\bin\sdkmanager.bat'))) {
            if (Test-Path $c) { $sm = $c; break }
        }
    }
    if (-not $sm) { $sm = 'sdkmanager' }
    Write-Host 'What to run yourself (this script does not run either command):'
    Write-Host ('  "{0}" --licenses' -f $sm)
    Write-Host ('  "{0}" {1}' -f $sm, (($installList | ForEach-Object { '"' + $_ + '"' }) -join ' '))
    Write-Host 'Official package sizes (Android SDK repository manifest, 2026-12-23) are in port\docs\android\STATUS.md.'
    exit 1
}

if (-not (Test-Path (Join-Path $sdlDir 'CMakeLists.txt'))) {
    if ($CheckOnly) {
        Write-Host "MISSING SDL3 source: $sdlDir (run again without -CheckOnly to download the official release)."
        exit 1
    }
    Write-Host "Downloading official SDL3 $sdlVersion source release..."
    $tar = Join-Path $env:TEMP "SDL3-$sdlVersion.tar.gz"
    Invoke-WebRequest -Uri $sdlUrl -OutFile $tar -TimeoutSec 600
    $hash = (Get-FileHash $tar -Algorithm SHA256).Hash
    if ($hash -ne $sdlSha256) {
        Remove-Item $tar -Force -ErrorAction SilentlyContinue
        throw "SDL3 source tarball SHA-256 mismatch: got $hash"
    }
    $stage = Join-Path $env:TEMP "rr-sdl3-stage-$sdlVersion"
    if (Test-Path $stage) { Remove-Item $stage -Recurse -Force }
    New-Item -ItemType Directory -Force $stage | Out-Null
    & tar.exe -xzf $tar -C $stage
    if ($LASTEXITCODE -ne 0) { throw 'SDL3 source extraction failed' }
    New-Item -ItemType Directory -Force (Split-Path $sdlDir -Parent) | Out-Null
    Move-Item (Join-Path $stage "SDL3-$sdlVersion") $sdlDir
    Remove-Item $stage -Recurse -Force -ErrorAction SilentlyContinue
    Remove-Item $tar -Force -ErrorAction SilentlyContinue
}
if (-not (Test-Path (Join-Path $sdlDir 'CMakeLists.txt'))) { throw "SDL3 source is not usable at $sdlDir" }
Write-Host "SDL3 source: $sdlDir"

if ($CheckOnly) {
    Write-Host 'Check complete: SDK, NDK, CMake, build-tools and SDL3 source are present. Nothing was built.'
    exit 0
}

$env:ANDROID_HOME = $sdk
$env:ANDROID_SDK_ROOT = $sdk
$env:JAVA_HOME = $jdk.Home
$gradlew = Join-Path $projectDir 'gradlew.bat'
if (-not (Test-Path $gradlew)) { throw "missing $gradlew" }
Write-Host "Running: gradlew $Task"
& $gradlew -p $projectDir $Task --console=plain
$code = $LASTEXITCODE
if ($code -ne 0) {
    Write-Host "Gradle failed with exit code $code. Check Messages above (or run with --stacktrace)."
    exit $code
}
$apk = Get-ChildItem (Join-Path $projectDir 'app\build\outputs\apk') -Recurse -Filter '*.apk' -ErrorAction SilentlyContinue |
    Sort-Object LastWriteTime -Descending | Select-Object -First 1
if ($apk) {
    Write-Host "APK: $($apk.FullName) ($($apk.Length) bytes)"
    # 16 KB page-size check: verify every LOAD program header of our libraries is 0x4000-aligned.
    $readelf = Get-ChildItem (Join-Path $sdk 'ndk\28.2.13676358\toolchains\llvm\prebuilt') -Recurse -Filter 'llvm-readelf.exe' -ErrorAction SilentlyContinue | Select-Object -First 1
    $libs = Get-ChildItem (Join-Path $projectDir 'app\build\intermediates') -Recurse -Include 'libmain.so', 'libSDL3.so' -File -ErrorAction SilentlyContinue | Where-Object { $_.FullName -match 'arm64-v8a' } | Select-Object -Unique -First 4
    if ($readelf) {
        foreach ($so in $libs) {
            $loads = & $readelf.FullName -l $so.FullName 2>$null | Where-Object { $_ -match '^\s*LOAD' }
            $bad = @($loads | Where-Object { $_ -notmatch '0x4000\s*$' })
            if ($bad.Count -gt 0) { Write-Warning "16 KB alignment NOT confirmed for $($so.Name): $($bad -join ' | ')" }
            else { Write-Host "16 KB alignment confirmed for $($so.Name) ($($loads.Count) LOAD segments)" }
        }
    } else {
        Write-Host 'llvm-readelf not found; skipping the 16 KB ELF alignment check.'
    }
}
