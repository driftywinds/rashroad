
void __fastcall thunk_FUN_00446300(int param_1)

{
  HGLOBAL pvVar1;
  
  if ((DAT_005abc98 == 0) || (DAT_0058e014 != '\0')) {
    return;
  }
  if (param_1 != 0) {
    thunk_FUN_00428770();
  }
  if (DAT_0061b084 != (int *)0x0) {
    (**(code **)(*DAT_0061b084 + 8))(DAT_0061b084);
    DAT_0061b084 = (int *)0x0;
  }
  if (DAT_0061b068 != (LPCVOID)0x0) {
    pvVar1 = GlobalHandle(DAT_0061b068);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(DAT_0061b068);
    GlobalFree(pvVar1);
    DAT_0061b068 = (LPCVOID)0x0;
  }
  if (DAT_005a6908 == '\0') {
    thunk_FUN_00445560();
    return;
  }
  if (DAT_005a6908 != '\0') {
    if (DAT_0061aff8 != (HANDLE)0x0) {
      PostThreadMessageA(DAT_005cd48c,DAT_0061af80,0,0);
      PostThreadMessageA(DAT_005cd48c,DAT_0061af94,0,0);
      WaitForSingleObject(DAT_00603750,0xffffffff);
      CloseHandle(DAT_0061aff8);
      DAT_0061aff8 = (HANDLE)0x0;
    }
    DAT_005cd498 = DAT_005a6970;
    DAT_005a6908 = '\0';
  }
  return;
}

