
void __fastcall FUN_00436c70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int local_18;
  int *local_14;
  
  local_18 = 4;
  iVar1 = *(int *)(param_1 + 0x18);
  local_14 = (int *)(param_1 + 0xec);
  do {
    iVar2 = *local_14;
    if (iVar2 != 0) {
      iVar7 = iVar1 + *(int *)(iVar2 + 0xf4);
      *(int *)(iVar2 + 0xf4) = iVar7;
      if (((DAT_005f3a7c + 0x100 <= *(int *)(iVar2 + 0x1c)) &&
          (*(int *)(iVar2 + 0x1c) <= DAT_005f3a78 + -0x200)) &&
         (iVar3 = *(int *)(iVar2 + 0xf0), *(int *)(param_1 + 0xfc + iVar3 * 4) < iVar7)) {
        do {
          iVar4 = (char)iVar3 + 1;
          *(int *)(iVar2 + 0xf4) = iVar7 - *(int *)(param_1 + 0xfc + iVar3 * 4);
          *(int *)(iVar2 + 0xf0) = iVar4;
          if (2 < iVar4) {
            *(undefined4 *)(iVar2 + 0xf0) = 0;
            iVar4 = 0;
          }
          uVar8 = *(uint *)(iVar2 + 0xf8);
          if ((((uVar8 & 1) != 0) && (iVar4 == 0)) && (((byte)DAT_006036e8 & 8) != 0)) {
            if ((*(char *)(param_1 + 0x110) != '\x01') &&
               (uVar8 = 3, *(char *)(param_1 + 0x110) != '\x02')) {
              uVar8 = 1;
            }
            thunk_FUN_00456330();
            uVar5 = thunk_FUN_00461f50();
            uVar6 = 0xfff88000;
            if (uVar8 == 3) {
              uVar6 = 0x78000;
            }
            thunk_FUN_0046b0c0(uVar6,iVar2,uVar5);
          }
          iVar3 = *(int *)(iVar2 + 0xf0);
          iVar7 = *(int *)(iVar2 + 0xf4);
        } while (*(int *)(param_1 + 0xfc + iVar3 * 4) < iVar7);
      }
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  return;
}

