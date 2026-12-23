
void FUN_004f69a0(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  puVar3 = param_2;
  if (param_1 != param_2) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      puVar1 = puVar3 + 1;
      uVar2 = puVar1[(int)(param_1 + (-1 - (int)param_2))];
      puVar1[(int)(param_1 + (-1 - (int)param_2))] = *puVar3;
      *puVar3 = uVar2;
      puVar3 = puVar1;
    }
  }
  return;
}

