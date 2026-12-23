
void thunk_FUN_004b9810(undefined2 *param_1,int param_2,int *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  
  uVar2 = *(undefined4 *)(param_4 + 0x18);
  uVar3 = *(undefined4 *)(param_4 + 0x1c);
  puVar1 = param_1 + param_2;
  do {
    if (param_1 == puVar1) {
LAB_004b9880:
      *(undefined4 *)(param_4 + 0x18) = uVar2;
      *(undefined4 *)(param_4 + 0x1c) = uVar3;
      return;
    }
    cVar4 = thunk_FUN_004b7c6b(*param_1,param_4);
    if (cVar4 == '\0') {
      if ((*(char *)(param_4 + 0x1c) == '\0') || (*(int *)(param_4 + 0x18) != 0x2a)) {
        *param_3 = -1;
        goto LAB_004b9880;
      }
      cVar4 = thunk_FUN_004b7c6b(0x3f,param_4);
      if (cVar4 != '\0') goto LAB_004b9868;
      *param_3 = -1;
    }
    else {
LAB_004b9868:
      *param_3 = *param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while( true );
}

