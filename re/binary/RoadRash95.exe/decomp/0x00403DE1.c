
void __fastcall thunk_FUN_0046fef0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    iVar3 = param_1[3] >> 8;
    if (1 < *(int *)(*param_1 + 8)) {
      if (param_2 < 1) {
        if ((param_2 < 0) && (0 < param_1[5])) {
          if (iVar3 < *piVar1) {
            param_1[5] = param_1[5] + -1;
            param_1[0x10] = (int)(piVar1 + -0x13);
          }
          thunk_FUN_00470750(param_2);
          iVar2 = param_1[4];
          if (iVar3 < iVar2) {
            do {
              iVar2 = iVar2 + -1;
              param_1[0x21] = param_1[0x21] - param_1[0x31];
              param_1[0x22] = param_1[0x22] - param_1[0x32];
              param_1[0x29] = param_1[0x29] - param_1[0x39];
              param_1[0x2a] = param_1[0x2a] - param_1[0x3a];
              param_1[0x23] = param_1[0x23] - param_1[0x33];
              param_1[0x24] = param_1[0x24] - param_1[0x34];
              param_1[0x2b] = param_1[0x2b] - param_1[0x3b];
              param_1[0x2c] = param_1[0x2c] - param_1[0x3c];
              param_1[0x25] = param_1[0x25] - param_1[0x35];
              param_1[0x26] = param_1[0x26] - param_1[0x36];
              param_1[0x2d] = param_1[0x2d] - param_1[0x3d];
              param_1[0x2e] = param_1[0x2e] - param_1[0x3e];
              param_1[0x27] = param_1[0x27] - param_1[0x37];
              param_1[0x28] = param_1[0x28] - param_1[0x38];
              param_1[0x2f] = param_1[0x2f] - param_1[0x3f];
              param_1[0x30] = param_1[0x30] - param_1[0x40];
            } while (iVar3 < iVar2);
            param_1[4] = iVar3;
            return;
          }
        }
      }
      else if (param_1[5] < *(int *)(*param_1 + 8) + -1) {
        if (piVar1[0x13] <= iVar3) {
          param_1[0x10] = (int)(piVar1 + 0x13);
          param_1[5] = param_1[5] + 1;
        }
        thunk_FUN_00470750(param_2);
        for (iVar2 = param_1[4]; iVar2 < iVar3; iVar2 = iVar2 + 1) {
          param_1[0x21] = param_1[0x21] + param_1[0x31];
          param_1[0x22] = param_1[0x22] + param_1[0x32];
          param_1[0x29] = param_1[0x29] + param_1[0x39];
          param_1[0x2a] = param_1[0x2a] + param_1[0x3a];
          param_1[0x23] = param_1[0x23] + param_1[0x33];
          param_1[0x24] = param_1[0x24] + param_1[0x34];
          param_1[0x2b] = param_1[0x2b] + param_1[0x3b];
          param_1[0x2c] = param_1[0x2c] + param_1[0x3c];
          param_1[0x25] = param_1[0x25] + param_1[0x35];
          param_1[0x26] = param_1[0x26] + param_1[0x36];
          param_1[0x2d] = param_1[0x2d] + param_1[0x3d];
          param_1[0x2e] = param_1[0x2e] + param_1[0x3e];
          param_1[0x27] = param_1[0x27] + param_1[0x37];
          param_1[0x28] = param_1[0x28] + param_1[0x38];
          param_1[0x2f] = param_1[0x2f] + param_1[0x3f];
          param_1[0x30] = param_1[0x30] + param_1[0x40];
        }
      }
    }
    param_1[4] = iVar3;
  }
  return;
}

