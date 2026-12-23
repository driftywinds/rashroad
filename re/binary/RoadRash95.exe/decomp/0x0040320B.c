
undefined4 __fastcall thunk_FUN_004a9640(int param_1)

{
  int *piVar1;
  short sVar2;
  undefined2 uVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  
  piVar1 = (int *)(param_1 + 0x448);
  cVar4 = thunk_FUN_004b69e4(*(undefined4 *)(param_1 + 8));
  if (cVar4 != '\0') {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar6 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar6 + 0x1c) = 1;
      *(undefined4 *)(iVar6 + 0x18) = 0x16;
LAB_004a9674:
      thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
    }
    else {
      do {
        cVar4 = thunk_FUN_004a5d7c();
        if (cVar4 == '\0') {
          return *(undefined4 *)(param_1 + 0x14);
        }
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        sVar2 = **(short **)(param_1 + 0xc);
        *(short **)(param_1 + 0xc) = *(short **)(param_1 + 0xc) + 1;
        *(short *)(param_1 + 0x2e) = sVar2;
        while ((sVar2 != 0 && (-1 < *(int *)(param_1 + 0x14)))) {
          uVar5 = thunk_FUN_004a62a0(sVar2,*(undefined1 *)(param_1 + 0x18));
          *(undefined1 *)(param_1 + 0x18) = uVar5;
          cVar4 = thunk_FUN_004b7030();
          if (cVar4 == '\0') {
            return 0xffffffff;
          }
          if (7 < *(byte *)(param_1 + 0x18)) {
            iVar6 = *(int *)(param_1 + 8);
            *(undefined1 *)(iVar6 + 0x1c) = 1;
            *(undefined4 *)(iVar6 + 0x18) = 0x16;
            goto LAB_004a9674;
          }
          switch(*(byte *)(param_1 + 0x18)) {
          case 0:
            cVar4 = thunk_FUN_004a9e40();
            if (cVar4 == '\0') {
              uVar3 = *(undefined2 *)(param_1 + 0x2e);
              *(undefined1 *)(param_1 + 0x38) = 1;
              iVar6 = *piVar1;
              if (*(int *)(iVar6 + 8) == *(int *)(iVar6 + 4)) {
                if (*(char *)(iVar6 + 0xc) == '\0') {
                  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
                }
                else {
                  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                }
              }
              else {
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
                **(undefined2 **)*piVar1 = uVar3;
                *(int *)*piVar1 = *(int *)*piVar1 + 2;
              }
            }
            break;
          case 1:
            *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined1 *)(param_1 + 0x2c) = 0;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            *(undefined4 *)(param_1 + 0x28) = 0;
            *(undefined1 *)(param_1 + 0x38) = 0;
            break;
          case 2:
            sVar2 = *(short *)(param_1 + 0x2e);
            if (sVar2 == 0x20) {
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
            }
            else if (sVar2 == 0x23) {
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x20;
            }
            else if (sVar2 == 0x2b) {
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
            }
            else if (sVar2 == 0x2d) {
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
            }
            else if (sVar2 == 0x30) {
              *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
            }
            break;
          case 3:
            if (*(short *)(param_1 + 0x2e) != 0x2a) {
              iVar6 = param_1 + 0x20;
LAB_004a97ad:
              cVar4 = thunk_FUN_004a74c7(iVar6);
              goto LAB_004a9829;
            }
            cVar4 = thunk_FUN_004b6263();
            if (cVar4 == '\0') {
              return 0xffffffff;
            }
            cVar4 = thunk_FUN_004a9d7d();
            if (cVar4 != '\0') {
              if (*(int *)(param_1 + 0x20) < 0) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                *(int *)(param_1 + 0x20) = -*(int *)(param_1 + 0x20);
              }
LAB_004a97dd:
              cVar4 = '\x01';
              goto LAB_004a9829;
            }
            break;
          case 4:
            *(undefined4 *)(param_1 + 0x24) = 0;
            break;
          case 5:
            if (*(short *)(param_1 + 0x2e) != 0x2a) {
              iVar6 = param_1 + 0x24;
              goto LAB_004a97ad;
            }
            cVar4 = thunk_FUN_004b6773();
            if (cVar4 == '\0') {
              return 0xffffffff;
            }
            cVar4 = thunk_FUN_004a9d7d();
            if (cVar4 != '\0') {
              if (*(int *)(param_1 + 0x24) < 0) {
                *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
              }
              goto LAB_004a97dd;
            }
            break;
          case 6:
            cVar4 = thunk_FUN_004accd5();
            goto LAB_004a9829;
          case 7:
            cVar4 = FUN_004048ef();
LAB_004a9829:
            if (cVar4 == '\0') {
              return 0xffffffff;
            }
            break;
          default:
            goto LAB_004a9687;
          }
          sVar2 = **(short **)(param_1 + 0xc);
          *(short **)(param_1 + 0xc) = *(short **)(param_1 + 0xc) + 1;
          *(short *)(param_1 + 0x2e) = sVar2;
        }
        cVar4 = thunk_FUN_004b7553();
      } while (cVar4 != '\0');
    }
  }
LAB_004a9687:
  return 0xffffffff;
}

