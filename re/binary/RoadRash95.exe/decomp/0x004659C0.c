
undefined4 __fastcall FUN_004659c0(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (int)param_1 >> 6 & 3;
  if ((DAT_005a29e0 <= (int)uVar4) || ((&DAT_005ce1f4)[uVar4] == 1)) {
    return 0;
  }
  (&DAT_005ce1f4)[uVar4] = 1;
  uVar1 = *(uint *)(&DAT_005ce204)[uVar4];
  if ((((((uVar1 == 0) || ((int)param_2 < 0)) || (uVar1 <= param_2)) ||
       ((uVar1 = ((uint *)(&DAT_005ce204)[uVar4])[param_2 + 1],
        *(uint *)(uVar1 - 4) <= (param_1 & 0x3f) || ((int)param_3 < 0)))) ||
      ((iVar2 = *(int *)(uVar1 + (param_1 & 0x3f) * 4), *(uint *)(iVar2 + -4) <= param_3 ||
       (((int)param_4 < 0 ||
        (iVar2 = *(int *)(iVar2 + param_3 * 4), *(uint *)(iVar2 + -4) <= param_4)))))) ||
     (((int)param_5 < 0 || (iVar2 = *(int *)(iVar2 + param_4 * 4), *(uint *)(iVar2 + -4) <= param_5)
      ))) {
    (&DAT_005ce1f4)[uVar4] = 0;
    return 0;
  }
  uVar3 = *(undefined4 *)(iVar2 + param_5 * 4);
  (&DAT_005ce1f4)[uVar4] = 0;
  return uVar3;
}

