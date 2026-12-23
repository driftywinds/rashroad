
void __fastcall FUN_00479b00(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar1 = param_1[8];
  if (iVar1 == 1) {
    param_1[9] = 1;
    param_1[10] = 1;
    goto LAB_00479c50;
  }
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      if ((*(char *)((int)param_1 + 0x106) == '\0') || (*(char *)((int)param_1 + 0x107) == '\0')) {
        param_1[9] = 4;
        param_1[10] = 4;
      }
      else {
        if (*(char *)((int)param_1 + 0x107) != '\x02') {
          *(undefined4 *)(*param_1 + 0x14) = 0x6c;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)((int)param_1 + 0x107);
          (**(code **)(*param_1 + 4))();
        }
        param_1[9] = 5;
        param_1[10] = 4;
      }
    }
    else {
      param_1[9] = 0;
      param_1[10] = 0;
    }
    goto LAB_00479c50;
  }
  if ((char)param_1[0x40] == '\0') {
    if (*(char *)((int)param_1 + 0x106) == '\0') {
      piVar2 = (int *)param_1[0x31];
      iVar1 = *piVar2;
      iVar3 = piVar2[0x15];
      iVar4 = piVar2[0x2a];
      if (iVar1 == 1) {
        if ((iVar3 == 2) && (iVar4 == 3)) goto LAB_00479c11;
      }
      else if (((iVar1 == 0x52) && (iVar3 == 0x47)) && (iVar4 == 0x42)) goto LAB_00479c31;
      iVar5 = *param_1;
      *(int *)(iVar5 + 0x20) = iVar4;
      *(int *)(iVar5 + 0x18) = iVar1;
      *(int *)(iVar5 + 0x1c) = iVar3;
      *(undefined4 *)(*param_1 + 0x14) = 0x69;
    }
    else {
      if (*(char *)((int)param_1 + 0x107) == '\0') {
LAB_00479c31:
        param_1[9] = 2;
        param_1[10] = 2;
        goto LAB_00479c50;
      }
      if (*(char *)((int)param_1 + 0x107) == '\x01') goto LAB_00479c11;
      *(undefined4 *)(*param_1 + 0x14) = 0x6c;
      *(uint *)(*param_1 + 0x18) = (uint)*(byte *)((int)param_1 + 0x107);
    }
    (**(code **)(*param_1 + 4))();
  }
LAB_00479c11:
  param_1[9] = 3;
  param_1[10] = 2;
LAB_00479c50:
  uVar6 = DAT_0056f440;
  param_1[0xb] = 1;
  param_1[0xc] = 1;
  *(undefined8 *)(param_1 + 0xe) = uVar6;
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0x101;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 2;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x15] = 0x100;
  param_1[0x1d] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  return;
}

