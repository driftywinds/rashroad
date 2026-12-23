
undefined4 thunk_FUN_0043fce0(void)

{
  undefined4 uVar1;
  LPCSTR pCVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  pCVar2 = (LPCSTR)thunk_FUN_00458540(&DAT_00505bac);
  iVar3 = AddFontResourceA(pCVar2);
  if (iVar3 == 0) {
    uVar1 = *(undefined4 *)(DAT_005cd49c + 0x5d0);
    DVar4 = GetLastError();
    uVar5 = thunk_FUN_004c06fe(DVar4);
    thunk_FUN_00458a30(uVar1,"Badloc: %s",uVar5);
    return 0;
  }
  pCVar2 = (LPCSTR)thunk_FUN_00458540(&DAT_00505bac);
  iVar3 = AddFontResourceA(pCVar2);
  if (iVar3 == 0) {
    uVar1 = *(undefined4 *)(DAT_005cd49c + 0x5d0);
    DVar4 = GetLastError();
    uVar5 = thunk_FUN_004c06fe(DVar4);
    thunk_FUN_00458a30(uVar1,"Futura Bold: %s",uVar5);
  }
  else {
    pCVar2 = (LPCSTR)thunk_FUN_00458540(&DAT_00505bac);
    iVar3 = AddFontResourceA(pCVar2);
    if (iVar3 == 0) {
      uVar1 = *(undefined4 *)(DAT_005cd49c + 0x5d0);
      DVar4 = GetLastError();
      uVar5 = thunk_FUN_004c06fe(DVar4);
      thunk_FUN_00458a30(uVar1,"Futura Demi: %s",uVar5);
    }
    else {
      pCVar2 = (LPCSTR)thunk_FUN_00458540(&DAT_00505bac);
      iVar3 = AddFontResourceA(pCVar2);
      if (iVar3 != 0) {
        return 1;
      }
      uVar1 = *(undefined4 *)(DAT_005cd49c + 0x5d0);
      DVar4 = GetLastError();
      uVar5 = thunk_FUN_004c06fe(DVar4);
      thunk_FUN_00458a30(uVar1,"Futura Regular: %s",uVar5);
      pCVar2 = (LPCSTR)thunk_FUN_00458540(&DAT_00505bac);
      RemoveFontResourceA(pCVar2);
    }
    pCVar2 = (LPCSTR)thunk_FUN_00458540(&DAT_00505bac);
    RemoveFontResourceA(pCVar2);
  }
  pCVar2 = (LPCSTR)thunk_FUN_00458540(&DAT_00505bac);
  RemoveFontResourceA(pCVar2);
  return 0;
}

