
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall thunk_FUN_0043ac10(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort auStack_10 [2];
  uint uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_10 + 6);
  uStack_c = (uint)DAT_006041a2;
  param_1 = param_1 & 0xff;
  iVar2 = (param_1 + uStack_c * 8) * 0x1c;
  cVar1 = (&DAT_00619c05)[(uint)DAT_006041a1 * 0x204];
  if (cVar1 < '\n') {
    iVar3 = param_1 * 0x2b + (int)cVar1;
    iVar3 = (*(int *)(&DAT_00619aa8 + iVar3 * 0xc) - (&DAT_00619aa0)[iVar3 * 3]) +
            (&DAT_00619aa4)[iVar3 * 3];
  }
  else {
    iVar3 = 0;
  }
  if ((DAT_005a69ec == 0) || (iVar7 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar7))
  {
    iVar7 = 16000;
  }
  else {
    iVar7 = (iVar7 + 0xc) * 1000;
  }
  if (iVar3 < (int)(iVar7 + uStack_c * -0x5dc)) {
    iVar3 = 1;
  }
  else {
    if (cVar1 < '\n') {
      iVar3 = param_1 * 0x2b + (int)cVar1;
      iVar3 = (*(int *)(&DAT_00619aa8 + iVar3 * 0xc) - (&DAT_00619aa0)[iVar3 * 3]) +
              (&DAT_00619aa4)[iVar3 * 3];
    }
    else {
      iVar3 = 0;
    }
    if ((DAT_005a69ec == 0) || (iVar7 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc), 3 < iVar7)
       ) {
      iVar7 = 32000;
    }
    else {
      iVar7 = (iVar7 + 0xc) * 2000;
    }
    iVar3 = ((int)(iVar7 + uStack_c * -3000) <= iVar3) + 2;
  }
  uVar6 = (uint)*(byte *)(iVar3 + 0x5952a8);
  uVar4 = 2;
  auStack_10[0] = *(ushort *)(&DAT_00594e48 + uVar6 * 2 + iVar2);
  auStack_10[1] = *(undefined2 *)(iVar2 + 0x594e4e + uVar6 * 2);
  if (*(ushort *)(&DAT_00594e60 + iVar2) == (ushort)DAT_006041a1) {
    uVar4 = 3;
    uStack_c = (uint)*(ushort *)(iVar2 + 0x594e54 + uVar6 * 2);
  }
  uVar5 = uVar4;
  if (*(ushort *)(&DAT_00594e62 + iVar2) == (ushort)DAT_006041a1) {
    uVar5 = (uint)(byte)((char)uVar4 + 1);
    auStack_10[uVar4] = *(ushort *)(iVar2 + 0x594e5a + uVar6 * 2);
  }
  iVar2 = thunk_FUN_004975d1();
  _DAT_00594010 = (uint)auStack_10[iVar2 % (int)uVar5];
  _DAT_00594014 = *(undefined4 *)(&DAT_00594de8 + (uVar6 + param_1 * 3) * 4);
  FUN_0043b290();
  return (&DAT_0050599c)[uVar6];
}

