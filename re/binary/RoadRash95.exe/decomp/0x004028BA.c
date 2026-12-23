
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004439f0(void)

{
  _memset(&DAT_00617e00,0,0x180);
  _memset(&DAT_00617c80,0,0x180);
  _DAT_00617c60 = _DAT_00505c60;
  _DAT_00617c64 = _UNK_00505c64;
  _DAT_00617c68 = _UNK_00505c68;
  _DAT_00617c6c = _UNK_00505c6c;
  _memset(&DAT_00617ae0,0,0x180);
  _memset(&DAT_00617960,0,0x180);
  _memset(&DAT_006177e0,0,0x180);
  _memset(&DAT_00617660,0,0x180);
  DAT_005c53c0 = 0;
  _DAT_00617640 = 0;
  uRam00617644 = 0;
  uRam00617648 = 0;
  uRam0061764c = 0xff000000;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
  DAT_005c53c1 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
  return;
}

