
int __fastcall FUN_00486ae0(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_10;
  int local_c;
  
  if (param_3 < param_4) {
    local_c = param_3 * 2;
    local_10 = param_2 + param_3 * 8 + 3;
    do {
      if (param_4 < local_c) {
        iVar5 = 0;
        piVar2 = (int *)0x0;
        if (0 < param_3) {
          piVar1 = param_2;
          iVar4 = param_3;
          do {
            if (iVar5 < piVar1[6]) {
              iVar5 = piVar1[6];
              piVar2 = piVar1;
            }
            piVar1 = piVar1 + 8;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
      else {
        iVar5 = 0;
        piVar2 = (int *)0x0;
        if (0 < param_3) {
          piVar1 = param_2 + 6;
          iVar4 = param_3;
          do {
            if ((iVar5 < piVar1[1]) && (0 < *piVar1)) {
              piVar2 = piVar1 + -6;
              iVar5 = piVar1[1];
            }
            piVar1 = piVar1 + 8;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
      if (piVar2 == (int *)0x0) break;
      local_10[-2] = piVar2[1];
      *local_10 = piVar2[3];
      local_10[2] = piVar2[5];
      local_10[-3] = *piVar2;
      local_10[-1] = piVar2[2];
      local_10[1] = piVar2[4];
      iVar3 = (piVar2[1] - *piVar2) * 0x10;
      iVar4 = (piVar2[3] - piVar2[2]) * 0xc;
      iVar5 = iVar3;
      if (iVar3 <= iVar4) {
        iVar5 = iVar4;
      }
      if (iVar5 < (piVar2[5] - piVar2[4]) * 8) {
        iVar5 = (piVar2[5] + piVar2[4]) / 2;
        piVar2[5] = iVar5;
        local_10[1] = iVar5 + 1;
      }
      else if (iVar3 <= iVar4) {
        if (iVar3 <= iVar4) {
          iVar5 = (piVar2[3] + piVar2[2]) / 2;
          piVar2[3] = iVar5;
          local_10[-1] = iVar5 + 1;
        }
      }
      else {
        iVar5 = (piVar2[1] + *piVar2) / 2;
        piVar2[1] = iVar5;
        local_10[-3] = iVar5 + 1;
      }
      FUN_00487960();
      FUN_00487960();
      local_10 = local_10 + 8;
      param_3 = param_3 + 1;
      local_c = local_c + 2;
    } while (param_3 < param_4);
  }
  return param_3;
}

