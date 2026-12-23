# quiet.ps1 <script.sh> [args...] : runs a driver script at idle priority, so tests do not disturb the PC's user.
# Child processes inherit the idle priority class.
(Get-Process -Id $PID).PriorityClass = 'Idle'
& 'C:\Program Files\Git\bin\bash.exe' @args
exit $LASTEXITCODE
