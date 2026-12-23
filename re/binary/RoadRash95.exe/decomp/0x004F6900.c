
void FUN_004f6900(undefined1 *param_1,undefined1 *param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  for (; param_1 < param_2; param_2 = param_2 + -param_3) {
    puVar4 = param_1 + param_3;
    puVar5 = param_1;
    puVar3 = param_1;
    if (puVar4 <= param_2) {
      do {
        iVar2 = (*param_4)(puVar4,puVar5);
        puVar3 = puVar4;
        if (iVar2 < 1) {
          puVar3 = puVar5;
        }
        puVar4 = puVar4 + param_3;
        puVar5 = puVar3;
      } while (puVar4 <= param_2);
    }
    iVar2 = param_3;
    puVar5 = param_2;
    if (puVar3 != param_2) {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar4 = puVar5 + 1;
        uVar1 = puVar4[(int)(puVar3 + (-1 - (int)param_2))];
        puVar4[(int)(puVar3 + (-1 - (int)param_2))] = *puVar5;
        *puVar5 = uVar1;
        puVar5 = puVar4;
      }
    }
  }
  return;
}

