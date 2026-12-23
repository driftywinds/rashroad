
undefined4 thunk_FUN_004d8636(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined4 uVar4;
  DWORD DVar5;
  
  iVar1 = thunk_FUN_004ec641(param_1);
  if (iVar1 != -1) {
    if (((param_1 == 1) && ((*(byte *)(DAT_005d6308 + 0x98) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(DAT_005d6308 + 0x60) & 1) != 0)))) {
      iVar1 = thunk_FUN_004ec641(2);
      iVar2 = thunk_FUN_004ec641(1);
      if (iVar2 == iVar1) goto LAB_004d864c;
    }
    hObject = (HANDLE)thunk_FUN_004ec641(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar5 = GetLastError();
      goto LAB_004d869e;
    }
  }
LAB_004d864c:
  DVar5 = 0;
LAB_004d869e:
  thunk_FUN_004ec58c(param_1);
  *(undefined1 *)((&DAT_005d6308)[(int)param_1 >> 6] + 0x28 + (param_1 & 0x3f) * 0x38) = 0;
  if (DVar5 == 0) {
    uVar4 = 0;
  }
  else {
    thunk_FUN_004dc10e(DVar5,param_2);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

