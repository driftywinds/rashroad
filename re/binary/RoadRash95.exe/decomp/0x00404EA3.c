
undefined4 thunk_FUN_004df688(undefined4 param_1,uint param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uStack_c;
  
  piVar3 = &DAT_005d62cc;
  if (param_3 != (int *)0x0) {
    piVar3 = param_3;
  }
  uVar1 = (short)param_2 + 0x2400;
  if (*piVar3 == 0) {
    if (0x3ff < uVar1) {
      if ((ushort)((short)param_2 + 0x2800U) < 0x400) {
        *piVar3 = ((param_2 & 0x27ff) + 0x40) * 0x400;
        return 0;
      }
      uVar2 = thunk_FUN_004f5a51(param_1,param_2 & 0xffff,piVar3,param_4);
      return uVar2;
    }
  }
  else if (uVar1 < 0x400) {
    uStack_c = 0;
    uVar2 = thunk_FUN_004f5a51(param_1,(param_2 & 0x23ff) + *piVar3,&uStack_c,param_4);
    uVar2 = thunk_FUN_004f5b6e(uVar2,piVar3);
    return uVar2;
  }
  uVar2 = thunk_FUN_004f5b87(piVar3,param_4);
  return uVar2;
}

