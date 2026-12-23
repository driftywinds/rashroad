
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f9df0(uint param_1,uint param_2,int param_3,int param_4,double *param_5)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)CONCAT44(param_2 & _UNK_00589de4,param_1 & _DAT_00589de0);
  if (param_3 == 0) {
    dVar5 = DAT_0056f440;
    if (param_4 == 0x7ff00000) {
      if (dVar4 <= DAT_0056f440) {
        if (dVar4 < DAT_0056f440) {
          *param_5 = 0.0;
          return 0;
        }
        goto LAB_004f9fc4;
      }
      goto LAB_004f9e27;
    }
    if (param_4 == -0x100000) {
      if (DAT_0056f440 < dVar4) {
        *param_5 = 0.0;
        return 0;
      }
      if (dVar4 < DAT_0056f440) {
        *param_5 = DAT_00585598;
        return 0;
      }
      goto LAB_004f9fc4;
    }
  }
  if (param_1 != 0) {
    return 0;
  }
  if (param_2 == 0x7ff00000) {
    if (0.0 < (double)CONCAT44(param_4,param_3)) {
LAB_004f9e27:
      *param_5 = DAT_00585598;
      return 0;
    }
    dVar4 = 0.0;
    if (0.0 <= (double)CONCAT44(param_4,param_3)) {
      *param_5 = DAT_0056f440;
      return 0;
    }
    goto LAB_004f9fd9;
  }
  if (param_2 != 0xfff00000) {
    return 0;
  }
  uVar1 = thunk_FUN_004fa284(CONCAT44(param_4,param_3));
  if ((uVar1 & 0x90) == 0) {
    fVar3 = (float10)__frnd(CONCAT44(param_4,param_3));
    if ((double)fVar3 != (double)CONCAT44(param_4,param_3)) goto LAB_004f9f7d;
    dVar4 = (double)CONCAT44(param_4,param_3) * _DAT_00589dc8;
    fVar3 = (float10)__frnd(dVar4);
    if ((double)fVar3 == dVar4) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
LAB_004f9f7d:
    iVar2 = 0;
  }
  dVar5 = 0.0;
  if ((double)CONCAT44(param_4,param_3) <= 0.0) {
    dVar4 = DAT_0056f440;
    if ((double)CONCAT44(param_4,param_3) < 0.0) {
      if (iVar2 == 1) {
        dVar5 = DAT_005855d8;
      }
LAB_004f9fc4:
      *param_5 = dVar5;
      return 0;
    }
  }
  else {
    dVar4 = DAT_00585598;
    if (iVar2 == 1) {
      *param_5 = (double)CONCAT44((uint)((ulonglong)DAT_00585598 >> 0x20) ^ _UNK_00582ba4,
                                  SUB84(DAT_00585598,0) ^ _DAT_00582ba0);
      return 0;
    }
  }
LAB_004f9fd9:
  *param_5 = dVar4;
  return 0;
}

