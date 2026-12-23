
float10 FUN_004f9081(undefined4 param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  double dVar5;
  undefined4 uVar6;
  
  uVar2 = thunk_FUN_004e750f(0x1b3f,0xffff);
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    iVar3 = thunk_FUN_004e7030();
    if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
      thunk_FUN_004e750f(uVar2,0xffff);
      dVar1 = (double)CONCAT44(param_2,param_1);
LAB_004f9150:
      return (float10)dVar1;
    }
    dVar5 = (double)CONCAT44(param_2,param_1) + DAT_0056f440;
    uVar6 = 8;
  }
  else {
    fVar4 = (float10)__frnd(param_1,param_2);
    dVar1 = (double)fVar4;
    dVar5 = (double)fVar4;
    if ((dVar5 == (double)CONCAT44(param_2,param_1)) || ((uVar2 & 0x20) != 0)) {
      thunk_FUN_004e750f(uVar2,0xffff);
      goto LAB_004f9150;
    }
    uVar6 = 0x10;
  }
  fVar4 = (float10)thunk_FUN_004d2370(uVar6,0xc,CONCAT44(param_2,param_1),dVar5,uVar2);
  return fVar4;
}

