
int __fastcall thunk_FUN_0046bc80(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = (int)param_1 >> 0x1f;
  iVar4 = (uVar3 & 0xfffffffe) + 1;
  uVar3 = (param_1 ^ uVar3) - uVar3;
  uVar6 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  uVar5 = uVar3 & 0xffff;
  uVar1 = uVar6 & 0xffff;
  iVar8 = (int)uVar3 >> 0x10;
  iVar7 = (int)uVar6 >> 0x10;
  iVar2 = -iVar4;
  if (-1 < (int)param_2) {
    iVar2 = iVar4;
  }
  if (iVar2 < 1) {
    return ((iVar7 * iVar8 * -0x10000 - (uVar1 * uVar5 >> 0x10)) - iVar8 * uVar1) - iVar7 * uVar5;
  }
  return (uVar1 * uVar5 >> 0x10) + iVar7 * iVar8 * 0x10000 + iVar8 * uVar1 + iVar7 * uVar5;
}

