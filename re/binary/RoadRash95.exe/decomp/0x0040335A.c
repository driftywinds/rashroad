
void thunk_FUN_0043a320(void)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  DVar2 = GetCurrentThreadId();
  if (((DVar2 == DAT_005cd488) && (DAT_005c4044 != 0)) &&
     (iVar4 = 0, iVar3 = DAT_005c4048, -1 < DAT_005c4048)) {
    do {
      iVar1 = (&DAT_005c3fc8)[iVar4];
      if (iVar1 != 0) {
        FUN_00439de0(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                     *(undefined4 *)(iVar1 + 0x18),0);
        iVar3 = DAT_005c4048;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar3);
  }
  return;
}

