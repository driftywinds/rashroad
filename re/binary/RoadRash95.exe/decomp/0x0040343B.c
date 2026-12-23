
void __fastcall thunk_FUN_0046f510(int *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int *piStack_1c;
  int iStack_18;
  int iStack_c;
  byte bStack_5;
  
  *(undefined1 *)(param_2 + 0x60) = 0;
  if (*param_1 != 0) {
    if (((*(byte *)((int)param_1 + 0x1b) == 0) ||
        ((param_1[0xb] - param_1[9]) % (int)(*(byte *)((int)param_1 + 0x1b) + 1) == 0)) &&
       ((*(byte *)((int)param_1 + 0x19) & 0x3f) != 0x3f)) {
      bVar1 = *(byte *)((int)param_1 + 0x17);
      if ((char)param_1[5] == '\0') {
        uVar4 = (uint)bVar1;
      }
      else {
        uVar4 = 1 - bVar1;
        if ((param_1[0xb] - param_1[9] & 1U) != 0) {
          uVar4 = (uint)bVar1;
        }
      }
      if (uVar4 == 0) {
        iStack_c = *(int *)(param_2 + 0xe4) + param_1[8] + -0xe0;
      }
      else {
        iStack_c = (*(int *)(param_2 + 0xe0) - param_1[8]) + 0xe0;
      }
      *(undefined1 *)(param_2 + 0x61) = 0;
      *(undefined4 *)(param_2 + 0x68) = 0;
      bStack_5 = *(byte *)((int)param_1 + 0x1d);
      iStack_18 = 0;
      if (bStack_5 != 0xffffffff) {
        piStack_1c = (int *)(param_2 + 0x6c);
        do {
          *piStack_1c = iStack_c;
          *(undefined1 *)(param_2 + 0x62) = *(undefined1 *)((int)param_1 + 0x1e);
          *(undefined1 *)(param_2 + 100) = 0;
          bVar5 = *(char *)((int)param_1 + 0x15) != '\0';
          if (bVar5) {
            *(undefined1 *)(param_2 + 100) = 1;
          }
          if (uVar4 == 0) {
            *(byte *)(param_2 + 100) = bVar5 | 2;
          }
          *(undefined1 *)(param_2 + 99) = *(undefined1 *)((int)param_1 + 0x19);
          if ((char)param_1[7] == '\0') {
            if (uVar4 == 0) {
              iStack_c = iStack_c + param_1[8];
            }
            else {
              iStack_c = iStack_c - param_1[8];
            }
          }
          else {
            uVar2 = param_1[8];
            if (uVar4 == 0) {
              uVar3 = thunk_FUN_00456330();
              iStack_c = iStack_c + uVar3 % ((uVar2 - (uVar2 >> 1)) + 1) + (uVar2 >> 1);
            }
            else {
              uVar3 = thunk_FUN_00456330();
              iStack_c = iStack_c - (uVar3 % ((uVar2 - (uVar2 >> 1)) + 1) + (uVar2 >> 1));
            }
          }
          bStack_5 = *(byte *)((int)param_1 + 0x1d);
          iStack_18 = iStack_18 + 1;
          piStack_1c = piStack_1c + 1;
        } while (iStack_18 < (int)(bStack_5 + 1));
      }
      *(byte *)(param_2 + 0x60) = bStack_5 + 1;
    }
  }
  return;
}

