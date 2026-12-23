
int __fastcall FUN_00484550(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar1) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    (**(code **)*param_1)();
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar1)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)();
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_00484bf0(1);
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    uVar3 = param_3;
    if (param_3 <= (uint)param_2[6]) {
      uVar3 = 0;
      if (-1 < (int)(uVar1 - param_2[4])) {
        uVar3 = uVar1 - param_2[4];
      }
    }
    param_2[6] = uVar3;
    FUN_00484bf0(0);
  }
  uVar3 = param_2[7];
  if (uVar3 < uVar1) {
    if (uVar3 < param_3) {
      if (param_5 != '\0') {
        *(undefined4 *)(*param_1 + 0x14) = 0x12;
        (**(code **)*param_1)();
      }
      uVar3 = param_3;
    }
    if (param_5 != '\0') {
      param_2[7] = uVar1;
    }
    if ((char)param_2[8] != '\0') {
      iVar2 = param_2[6];
      for (uVar3 = uVar3 - param_2[6]; uVar3 < uVar1 - iVar2; uVar3 = uVar3 + 1) {
        thunk_FUN_00487ed0();
      }
      goto LAB_00484649;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)();
      return *param_2 + (param_3 - param_2[6]) * 4;
    }
  }
  else {
LAB_00484649:
    if (param_5 == '\0') goto LAB_00484653;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_00484653:
  return *param_2 + (param_3 - param_2[6]) * 4;
}

