
void __fastcall FUN_00484b30(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar4 = 0;
  iVar1 = param_2[2];
  local_8 = param_2[6] * iVar1 * 0x80;
  iVar3 = param_2[4];
  if (0 < iVar3) {
    do {
      iVar5 = param_2[5];
      if (iVar3 - iVar4 <= param_2[5]) {
        iVar5 = iVar3 - iVar4;
      }
      iVar3 = param_2[7] - (param_2[6] + iVar4);
      if (iVar5 < iVar3) {
        iVar3 = iVar5;
      }
      iVar5 = param_2[1] - (param_2[6] + iVar4);
      if (iVar3 < iVar5) {
        iVar5 = iVar3;
      }
      if (iVar5 < 1) {
        return;
      }
      iVar5 = iVar5 * iVar1 * 0x80;
      if (param_3 == '\0') {
        pcVar2 = (code *)param_2[10];
      }
      else {
        pcVar2 = (code *)param_2[0xb];
      }
      (*pcVar2)(*(undefined4 *)(*param_2 + iVar4 * 4),local_8,iVar5);
      iVar4 = iVar4 + param_2[5];
      local_8 = local_8 + iVar5;
      iVar3 = param_2[4];
    } while (iVar4 < iVar3);
  }
  return;
}

