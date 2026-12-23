
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00435460(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_874 [4];
  int local_864;
  int local_850;
  undefined1 local_808 [2048];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_808 + 0x804);
  if ((DAT_005cd47c == '\0') && (DAT_005a292a == '\0')) {
    iVar5 = DAT_005a2934;
    iVar6 = DAT_005a2938;
  }
  else {
    iVar5 = 0x280;
    iVar6 = 0x1e0;
  }
  iVar2 = thunk_FUN_004bba30(iVar6 * iVar5);
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*DAT_005cd4dc + 0x10))(DAT_005cd4dc,0,0,0x100,local_808);
    piVar1 = DAT_005cd4bc;
    iVar4 = 0;
    if (iVar3 == 0) {
      do {
        local_808[iVar4 + 0x402] = (&DAT_00603da0)[iVar4];
        local_808[iVar4 + 0x401] = (&DAT_00603da1)[iVar4];
        local_808[iVar4 + 0x400] = (&DAT_00603da2)[iVar4];
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x400);
    }
    else {
      do {
        local_808[iVar4 + 0x402] = local_808[iVar4];
        local_808[iVar4 + 0x401] = local_808[iVar4 + 1];
        local_808[iVar4 + 0x400] = local_808[iVar4 + 2];
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x400);
    }
    if (DAT_005cd4bc != (int *)0x0) {
      thunk_FUN_004351c0();
      local_874[0] = 0x6c;
      iVar3 = (**(code **)(*piVar1 + 100))(piVar1,0,local_874,1,0);
      if (iVar3 == 0) {
        iVar3 = (iVar6 + -1) * iVar5 + iVar2;
        iVar4 = local_850;
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          thunk_FUN_0048a7a0(iVar3,iVar4,iVar5);
          iVar4 = iVar4 + local_864;
          iVar3 = iVar3 - iVar5;
        }
        (**(code **)(*DAT_005cd4bc + 0x80))(DAT_005cd4bc,0);
        FUN_00436a20(8,local_808 + 0x400,iVar2);
      }
    }
    thunk_FUN_004dd020(iVar2);
  }
  return;
}

