
float10 thunk_FUN_004faab0(double param_1,double param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 unaff_EDI;
  int iVar4;
  undefined8 uVar5;
  undefined8 uStack_c;
  
  sVar1 = thunk_FUN_004fadd0(param_1);
  if (sVar1 == 2) {
    return (float10)param_1;
  }
  sVar2 = thunk_FUN_004fb180(param_2);
  if (sVar2 == 2) {
LAB_004fabc1:
    return (float10)param_2;
  }
  if (param_1 == param_2) goto LAB_004fabc1;
  uStack_c._4_4_ = (int)((ulonglong)param_1 >> 0x20);
  uStack_c._0_4_ = SUB84(param_1,0);
  if (sVar1 == 1) {
    uStack_c = (double)CONCAT44(uStack_c._4_4_ + -1 + (uint)((uint)uStack_c != 0),(uint)uStack_c - 1
                               );
    return (float10)uStack_c;
  }
  if (sVar1 == 0) {
    iVar4 = 1;
    if (param_2 <= param_1) {
      uVar3 = 0x80000000;
    }
    else {
      uVar3 = 0;
    }
LAB_004fab9a:
    if ((uVar3 & 0x7ff00000) != 0) goto LAB_004fabb2;
    uVar5 = CONCAT44(unaff_EDI,0x10);
  }
  else {
    if (((param_2 <= param_1) || (param_1 <= 0.0)) && ((param_1 <= param_2 || (0.0 <= param_1)))) {
      iVar4 = (uint)uStack_c - 1;
      uVar3 = uStack_c._4_4_ + -1 + (uint)((uint)uStack_c != 0);
      goto LAB_004fab9a;
    }
    iVar4 = (uint)uStack_c + 1;
    uVar3 = uStack_c._4_4_ + (uint)(0xfffffffe < (uint)uStack_c);
    if ((uVar3 & 0x7ff00000) != 0x7ff00000) goto LAB_004fab9a;
    uVar5 = CONCAT44(unaff_EDI,8);
  }
  thunk_FUN_004d26a0(uVar5);
LAB_004fabb2:
  uStack_c = (double)CONCAT44(uVar3,iVar4);
  return (float10)uStack_c;
}

