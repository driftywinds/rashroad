# Implementation ledger

`IMPORTS.csv` is the measured static import inventory. Its `status_group` describes planned
work. A planned group is not an implemented or verified import. In particular, the generated
`hle_<DLL>_<Name>` prototypes may log and abort until their implementation has a test in
`port/tests/hle`. No DLL succeeds merely because a stub exists.

The M2 implementation in progress must cover process startup/termination, heap/map views,
file handles, TLS/FLS and critical sections, monotonic time and strings/locale before M3 is
attempted. User-facing rendering and sound/audio lack complete evidence for every flag;
unsupported configurations must return documented failure or stop explicitly.

Evidence limitations: xrefs include IAT references, indirect-jump thunks, synthetic CRT and
library code. Function names in recovered decomp may be inaccurate. API type lists alone are
not a promise that the game reaches multimedia initialization on its menu path. The reports
are a work record, not a test badge.
