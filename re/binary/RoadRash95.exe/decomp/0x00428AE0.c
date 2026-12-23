
void FUN_00428ae0(void)

{
  HGLOBAL pvVar1;
  
  if (DAT_0061b030 != (int *)0x0) {
    (**(code **)(*DAT_0061b030 + 8))(DAT_0061b030);
    DAT_0061b030 = (int *)0x0;
  }
  if (DAT_0061b084 != (int *)0x0) {
    (**(code **)(*DAT_0061b084 + 8))(DAT_0061b084);
    DAT_0061b084 = (int *)0x0;
  }
  if (DAT_005abc98 != (int *)0x0) {
    (**(code **)(*DAT_005abc98 + 8))(DAT_005abc98);
    DAT_005abc98 = (int *)0x0;
  }
  if (DAT_0061b000 != (LPCVOID)0x0) {
    pvVar1 = GlobalHandle(DAT_0061b000);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(DAT_0061b000);
    GlobalFree(pvVar1);
    DAT_0061b000 = (LPCVOID)0x0;
  }
  if (DAT_0061b068 != (LPCVOID)0x0) {
    pvVar1 = GlobalHandle(DAT_0061b068);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(DAT_0061b068);
    GlobalFree(pvVar1);
    DAT_0061b068 = (LPCVOID)0x0;
  }
  return;
}

