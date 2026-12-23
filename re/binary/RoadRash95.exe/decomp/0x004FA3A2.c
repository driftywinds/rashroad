
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004fa3a2(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  double dVar4;
  undefined4 uVar5;
  int local_8;
  
  uVar1 = thunk_FUN_004e750f(0x133f,0xffff);
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    iVar2 = thunk_FUN_004e7030(param_1,param_2);
    if ((iVar2 == 1) || (iVar2 == 2)) {
      thunk_FUN_004e750f(uVar1,0xffff);
    }
    else if (iVar2 != 3) {
      dVar4 = (double)CONCAT44(param_2,param_1) + DAT_0056f440;
      uVar5 = 8;
      goto LAB_004fa413;
    }
    fVar3 = (float10)(double)CONCAT44(param_2,param_1);
  }
  else {
    if ((double)CONCAT44(param_2,param_1) != _DAT_00582b90) {
      thunk_FUN_004e6e80(param_1,param_2,&local_8);
      thunk_FUN_004e750f(uVar1,0xffff);
      return (float10)(local_8 + -1);
    }
    dVar4 = (double)CONCAT44((uint)((ulonglong)DAT_00585598 >> 0x20) ^ _UNK_00582ba4,
                             (uint)DAT_00585598 ^ _DAT_00582ba0);
    uVar5 = 4;
LAB_004fa413:
    fVar3 = (float10)thunk_FUN_004d2370(uVar5,0x25,CONCAT44(param_2,param_1),dVar4,uVar1);
  }
  return fVar3;
}

