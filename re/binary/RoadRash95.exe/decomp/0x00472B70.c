
void __fastcall FUN_00472b70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint local_c;
  
  local_c = param_2 - *(int *)(param_1 + 8);
  if ((int)local_c < 1) {
    if (-1 < (int)local_c) {
      return;
    }
    if ((int)local_c < -0xff) {
      iVar2 = (-local_c - 0x100 >> 8) + 1;
      do {
        thunk_FUN_00472960();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if (0xff < (int)local_c) {
    local_c = local_c >> 8;
    do {
      iVar2 = *(int *)(param_1 + 4);
      iVar5 = 0x100;
      iVar3 = *(int *)(param_1 + 8) + 0x100;
      if (iVar3 < *(int *)(iVar2 + 0x14) * 0x100) {
        if (iVar3 < 0) {
          if ((*(int **)(iVar2 + 0xc) == (int *)0x0) || (**(int **)(iVar2 + 0xc) != 0))
          goto LAB_00472da6;
          iVar5 = -*(int *)(param_1 + 8);
          thunk_FUN_00472eb0(0);
          iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x14) * 0x100 + iVar5;
        }
LAB_00472c29:
        *(int *)(param_1 + 8) = iVar3;
        iVar3 = *(int *)(param_1 + 0x18);
        iVar2 = iVar3 + iVar5;
        *(int *)(param_1 + 0x18) = iVar2;
        if ((*(int *)(param_1 + 0x10) != 0) && (iVar2 = iVar2 >> 8, iVar2 != iVar3 >> 8)) {
          if (iVar5 < 1) {
            if ((iVar5 < 0) && (piVar4 = *(int **)(param_1 + 0x20), iVar2 < piVar4[1])) {
              if (*piVar4 < iVar2) {
                *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) - piVar4[3];
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) - piVar4[4];
              }
              else if (iVar2 == *piVar4) {
                *(uint *)(param_1 + 0x24) = (uint)*(byte *)(piVar4 + 2) << 0x10;
                *(uint *)(param_1 + 0x28) = (uint)*(byte *)((int)piVar4 + 9) << 0x10;
              }
              else {
                *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
                *(int **)(param_1 + 0x20) = piVar4 + -5;
              }
            }
          }
          else {
            iVar3 = *(int *)(param_1 + 0x20);
            if (*(int *)(iVar3 + 4) < iVar2) {
              if (iVar2 == *(int *)(iVar3 + 0x14)) {
                *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                *(int **)(param_1 + 0x20) = (int *)(iVar3 + 0x14);
              }
            }
            else if (iVar2 < *(int *)(iVar3 + 4)) {
              *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(iVar3 + 0xc);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + *(int *)(iVar3 + 0x10);
            }
            else {
              *(uint *)(param_1 + 0x24) = (uint)*(byte *)(iVar3 + 10) << 0x10;
              *(uint *)(param_1 + 0x28) = (uint)*(byte *)(iVar3 + 0xb) << 0x10;
            }
          }
        }
        thunk_FUN_0046f6e0();
        *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar5;
        iVar2 = *(int *)(param_1 + 0x7c);
        iVar3 = *(int *)(param_1 + 0x74) >> 8;
        *(int *)(param_1 + 0x7c) = iVar3;
        if (((iVar3 != iVar2) && (*(int *)(param_1 + 0x70) != 0)) && ((0 < iVar5 || (iVar5 < 0)))) {
          thunk_FUN_004725b0();
        }
        thunk_FUN_00470bb0();
        iVar3 = *(int *)(param_1 + 0x60) + iVar5;
        iVar2 = iVar3 >> 8;
        if (*(int *)(param_1 + 0x5c) != 0) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 8);
          if (1 < iVar1) {
            if (iVar5 < 1) {
              if (((iVar5 < 0) && (0 < *(int *)(param_1 + 100))) &&
                 (iVar2 < **(int **)(param_1 + 0x6c))) {
                *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
                *(int **)(param_1 + 0x6c) = *(int **)(param_1 + 0x6c) + -3;
              }
            }
            else if ((*(int *)(param_1 + 100) < iVar1 + -1) &&
                    (piVar4 = (int *)(*(int *)(param_1 + 0x6c) + 0xc), *piVar4 <= iVar2)) {
              *(int **)(param_1 + 0x6c) = piVar4;
              *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
            }
          }
          piVar4 = *(int **)(param_1 + 0x6c);
          if ((iVar2 < *piVar4) || (piVar4[1] < iVar2)) {
            *(undefined1 *)(param_1 + 0x68) = 0;
          }
          else {
            *(char *)(param_1 + 0x68) = (char)piVar4[2] + '\x01';
          }
        }
        *(int *)(param_1 + 0x60) = iVar3;
        thunk_FUN_00473320();
        thunk_FUN_0046feb0();
        thunk_FUN_0046edc0();
      }
      else if ((*(int **)(iVar2 + 8) != (int *)0x0) && (**(int **)(iVar2 + 8) == 0)) {
        iVar3 = iVar3 + *(int *)(iVar2 + 0x14) * -0x100;
        thunk_FUN_00472eb0(1);
        iVar5 = iVar3;
        goto LAB_00472c29;
      }
LAB_00472da6:
      local_c = local_c - 1;
      if (local_c == 0) {
        thunk_FUN_00472960();
        return;
      }
    } while( true );
  }
  thunk_FUN_00472960();
  return;
}

