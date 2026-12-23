
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00429b60(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  int *local_8;
  
  iVar4 = param_1 + 0x10;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_c = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      if ((*(uint *)(iVar4 + 0x10) & 0x100) != 0) {
        iVar1 = thunk_FUN_0042a880(local_10,&local_14);
        if (iVar1 == 0) {
          DAT_006185dc = 3;
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar1 + 0x14);
          if (iVar5 == 0) {
            iVar5 = thunk_FUN_0042adf0();
            if (iVar5 == 0) {
              DAT_006185dc = 1;
            }
            else {
              local_14 = FUN_00429490();
              if (local_14 == 0) {
                if (DAT_006185dc != 0) {
                  thunk_FUN_0042acf0();
                  iVar5 = 0;
                  goto LAB_00429c81;
                }
              }
              else if (*local_8 == 0) {
                if (local_8[0xc] != *(int *)(iVar1 + 8)) {
                  local_8[0xc] = *(int *)(iVar1 + 8);
                  thunk_FUN_004d8f7c(*(undefined4 *)(local_14 + 0x24),*(undefined4 *)(iVar1 + 8),0);
                }
                iVar2 = thunk_FUN_004dac68(*(undefined4 *)(local_14 + 0x24),iVar5,
                                           *(undefined4 *)(iVar1 + 0xc));
                local_8[0xc] = local_8[0xc] + iVar2;
                if (iVar2 < *(int *)(iVar1 + 0xc)) {
                  thunk_FUN_0042acf0();
                  iVar5 = 0;
                  goto LAB_00429c81;
                }
              }
              else if (local_8[5] != *(int *)(iVar1 + 8)) {
                local_8[5] = *(int *)(iVar1 + 8);
                pcVar3 = (char *)(*(int *)(iVar1 + 8) + local_8[3]);
                local_8[4] = (int)pcVar3;
                _DAT_006185cc = (int)*pcVar3;
              }
              *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
              *(int *)(iVar1 + 0x14) = iVar5;
            }
          }
        }
LAB_00429c81:
        *(int *)(iVar4 + 0x14) = iVar5;
      }
      local_c = local_c + 1;
      iVar4 = iVar4 + 0x20;
    } while (local_c < *(int *)(param_1 + 8));
  }
  return;
}

