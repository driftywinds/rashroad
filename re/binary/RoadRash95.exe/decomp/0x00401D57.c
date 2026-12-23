
void __fastcall thunk_FUN_00449bb0(int param_1,int param_2,char param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  *(int *)(param_1 + 0x18) = param_2 - *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = param_2;
  if (*(code **)(param_1 + 0xe0) != (code *)0x0) {
    (**(code **)(param_1 + 0xe0))();
  }
  if (*(code **)(param_1 + 0xe4) == (code *)0x0) goto LAB_00449e81;
  (**(code **)(param_1 + 0xe4))();
  iVar5 = *(int *)(param_1 + 0x2c);
  if ((iVar5 != 0) &&
     (((iVar5 == *(int *)(iVar5 + 0x10) || (iVar5 == *(int *)(iVar5 + 0x20))) &&
      (((*(uint *)(*(int *)(iVar5 + 0x28) + 8) ^ *(uint *)(param_1 + 0x1c)) & 0xffffff00) != 0)))) {
    if (*(code **)(param_1 + 0xe8) == (code *)0x0) {
      thunk_FUN_004497a0();
    }
    else {
      (**(code **)(param_1 + 0xe8))();
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc4);
  if ((uVar4 & 0x3c) != 0) {
    if (uVar4 == 0x10) {
      iVar5 = 2;
      iVar1 = *(int *)(param_1 + 0x1c) - DAT_005f3234;
      iVar1 = (int)((iVar1 >> 0x1f & 0xffU) + iVar1) >> 8;
      if ((*(uint *)(param_1 + 0x1cc) & 1) == 0) {
        if (*(uint *)(param_1 + 0x1cc) == 0) {
          if (iVar1 < 4) {
            if (iVar1 < -2) {
              iVar5 = iVar1 + 2;
LAB_00449d08:
              iVar5 = 2 - iVar5 / 2;
            }
            else {
              iVar3 = *(int *)(DAT_005a69ec + 0x108) - *(int *)(param_1 + 0x108);
              if (iVar3 < 1) {
                iVar3 = *(int *)(param_1 + 0x108) - *(int *)(DAT_005a69ec + 0x108);
              }
              if (iVar3 < 2000) {
                iVar5 = 1;
              }
            }
          }
          else {
            iVar5 = ((int)((iVar1 + -3 >> 0x1f & 3U) + iVar1 + -3) >> 2) + 2;
          }
        }
        else if (iVar1 < 9) {
          if (iVar1 < -4) {
            iVar5 = iVar1 + 4;
            goto LAB_00449d08;
          }
        }
        else {
          iVar5 = ((int)((iVar1 + 1 >> 0x1f & 3U) + iVar1 + 1) >> 2) + 2;
        }
        iVar3 = iVar5 + 1;
        if (1999 < *(int *)(param_1 + 0xec)) {
          iVar3 = iVar5;
        }
        if (iVar1 + 2U < 0x28) {
          iVar5 = 6;
          if (iVar3 < 6) {
            iVar5 = iVar3;
          }
          *(int *)(param_1 + 0x14) = iVar5;
        }
        else {
          iVar5 = 0x3c;
          if (iVar3 * 4 < 0x3c) {
            iVar5 = iVar3 * 4;
          }
LAB_00449d4d:
          *(int *)(param_1 + 0x14) = iVar5;
        }
      }
      else if (iVar1 < 4) {
        if (-2 < iVar1) goto LAB_00449d4d;
        *(int *)(param_1 + 0x14) = 2 - (iVar1 + 1) / 2;
      }
      else {
        *(int *)(param_1 + 0x14) = ((int)((iVar1 + 1 >> 0x1f & 3U) + iVar1 + 1) >> 2) + 2;
      }
    }
    else {
      if ((uVar4 & 0xc) == 0) {
        iVar5 = *(int *)(param_1 + 0x1c) - DAT_005f3234;
        iVar5 = (int)((iVar5 >> 0x1f & 0xffU) + iVar5) >> 8;
        if (iVar5 < 4) {
          iVar1 = 1;
          if (iVar5 < -2) {
            iVar1 = 1 - iVar5;
          }
        }
        else {
          iVar1 = (iVar5 + 1) / 2;
        }
      }
      else if (*(int *)(param_1 + 0x2c) == 0) {
        iVar1 = 0x1e;
      }
      else {
        iVar1 = 1;
        iVar5 = *(int *)(param_1 + 0x1c) - DAT_005f3234;
        iVar5 = (int)(iVar5 + (iVar5 >> 0x1f & 0xffU)) >> 8;
        if (iVar5 < 4) {
          if (iVar5 < -2) {
            iVar1 = 1 - ((int)(iVar5 + 2 + (iVar5 + 2 >> 0x1f & 3U)) >> 2);
          }
        }
        else {
          iVar1 = ((int)((iVar5 + 1 >> 0x1f & 3U) + iVar5 + 1) >> 2) + 1;
        }
        if (((param_2 < 300) && (iVar5 = *(int *)(param_1 + 0xec), iVar5 < 0x1800)) &&
           ((param_1 != DAT_005a69ec &&
            ((param_1 != *(int *)(DAT_005a69ec + 0x2fc) &&
             (iVar1 = iVar1 + (iVar5 < 0x1000) + 1, iVar5 < 0x800)))))) {
          iVar1 = iVar1 + 2;
        }
        if (8 < iVar1) {
          iVar1 = 8;
        }
      }
      *(int *)(param_1 + 0x14) = iVar1;
    }
  }
  if ((*(int *)(param_1 + 0x28) < -0xc8000) || (0xc8000 < *(int *)(param_1 + 0x28))) {
    if (*(code **)(param_1 + 0xe8) == (code *)0x0) {
      bVar2 = *(byte *)(param_1 + 0xc0) & 0xfb;
      DAT_005c55e4 = 1;
      *(byte *)(param_1 + 0xc0) = bVar2;
      *(int *)(param_1 + 0x10) = DAT_006036e8 + 100;
      *(byte *)(param_1 + 0xc0) = bVar2 | 8;
    }
    else {
      (**(code **)(param_1 + 0xe8))();
    }
  }
LAB_00449e81:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x14) + param_2;
  if (param_3 != '\0') {
    uVar4 = *(uint *)(param_1 + 0xc4) & 0xc;
    if ((DAT_005f3a78 - *(int *)(param_1 + 0x1c) < (int)(-(uint)(uVar4 != 0) & 0x1e00)) ||
       (*(int *)(param_1 + 0x1c) - DAT_005f3a7c < (int)(-(uint)(uVar4 != 0) & 0x800))) {
      if (*(code **)(param_1 + 0xe8) != (code *)0x0) {
        (**(code **)(param_1 + 0xe8))();
        return;
      }
      bVar2 = *(byte *)(param_1 + 0xc0) & 0xfb;
      DAT_005c55e4 = 1;
      *(byte *)(param_1 + 0xc0) = bVar2;
      iVar5 = DAT_006036e8 + 100;
      *(int *)(param_1 + 0x10) = iVar5;
      *(int *)(param_1 + 0xc) = iVar5;
      *(byte *)(param_1 + 0xc0) = bVar2 | 8;
    }
  }
  return;
}

