
undefined4 __fastcall thunk_FUN_004657c0(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (int)param_1 >> 6 & 3;
  if ((DAT_005a29e0 <= (int)uVar3) || ((&DAT_005ce1f4)[uVar3] == 1)) {
    return 0;
  }
  (&DAT_005ce1f4)[uVar3] = 1;
  uVar1 = *(uint *)(&DAT_005ce204)[uVar3];
  if ((((uVar1 == 0) || ((int)param_2 < 0)) || (uVar1 <= param_2)) ||
     (uVar1 = ((uint *)(&DAT_005ce204)[uVar3])[param_2 + 1],
     *(uint *)(uVar1 - 4) <= (param_1 & 0x3f))) {
    (&DAT_005ce1f4)[uVar3] = 0;
    return 0;
  }
  uVar2 = *(undefined4 *)(uVar1 + (param_1 & 0x3f) * 4);
  (&DAT_005ce1f4)[uVar3] = 0;
  return uVar2;
}

