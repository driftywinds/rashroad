
void thunk_FUN_004dd020(LPVOID param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 != (LPVOID)0x0) {
    BVar1 = HeapFree(DAT_005d67ec,0,param_1);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      uVar3 = thunk_FUN_004dc06d(DVar2);
      puVar4 = (undefined4 *)thunk_FUN_004dc155();
      *puVar4 = uVar3;
    }
  }
  return;
}

