
undefined4 __fastcall thunk_FUN_004a8dd5(int param_1)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  cVar2 = thunk_FUN_004b696a(*(undefined4 *)(param_1 + 8));
  if (cVar2 != '\0') {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar4 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar4 + 0x1c) = 1;
      *(undefined4 *)(iVar4 + 0x18) = 0x16;
      uVar5 = *(undefined4 *)(param_1 + 8);
LAB_004a8e11:
      thunk_FUN_004dbe5a(0,0,0,0,0,uVar5);
    }
    else {
      do {
        cVar2 = thunk_FUN_004a5d1d();
        if (cVar2 == '\0') {
          return *(undefined4 *)(param_1 + 0x14);
        }
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        sVar1 = **(short **)(param_1 + 0xc);
        *(short **)(param_1 + 0xc) = *(short **)(param_1 + 0xc) + 1;
        *(short *)(param_1 + 0x2e) = sVar1;
        if (sVar1 != 0) {
          do {
            if (*(int *)(param_1 + 0x14) < 0) break;
            uVar3 = thunk_FUN_004a61c2(sVar1,*(undefined1 *)(param_1 + 0x18));
            *(undefined1 *)(param_1 + 0x18) = uVar3;
            cVar2 = thunk_FUN_004b6ec5();
            if (cVar2 == '\0') {
              return 0xffffffff;
            }
            if (7 < *(byte *)(param_1 + 0x18)) {
              iVar4 = *(int *)(param_1 + 8);
              *(undefined1 *)(iVar4 + 0x1c) = 1;
              *(undefined4 *)(iVar4 + 0x18) = 0x16;
              uVar5 = *(undefined4 *)(param_1 + 8);
              goto LAB_004a8e11;
            }
            switch(*(byte *)(param_1 + 0x18)) {
            case 0:
              cVar2 = thunk_FUN_004a9e0c();
              if (cVar2 == '\0') {
                *(undefined1 *)(param_1 + 0x38) = 1;
                thunk_FUN_004b7b51(*(undefined2 *)(param_1 + 0x2e),(int *)(param_1 + 0x14),
                                   *(undefined4 *)(param_1 + 8));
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
              sVar1 = *(short *)(param_1 + 0x2e);
              if (sVar1 == 0x20) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
              }
              else if (sVar1 == 0x23) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x20;
              }
              else if (sVar1 == 0x2b) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              }
              else if (sVar1 == 0x2d) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
              }
              else if (sVar1 == 0x30) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
              }
              break;
            case 3:
              if (*(short *)(param_1 + 0x2e) != 0x2a) {
                iVar4 = param_1 + 0x20;
LAB_004a8f21:
                cVar2 = thunk_FUN_004a72ff(iVar4);
                goto LAB_004a8f9f;
              }
              cVar2 = thunk_FUN_004b6157();
              if (cVar2 == '\0') {
                return 0xffffffff;
              }
              cVar2 = thunk_FUN_004a9d62();
              if (cVar2 != '\0') {
                if (*(int *)(param_1 + 0x20) < 0) {
                  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                  *(int *)(param_1 + 0x20) = -*(int *)(param_1 + 0x20);
                }
LAB_004a8f51:
                cVar2 = '\x01';
                goto LAB_004a8f9f;
              }
              break;
            case 4:
              *(undefined4 *)(param_1 + 0x24) = 0;
              break;
            case 5:
              if (*(short *)(param_1 + 0x2e) != 0x2a) {
                iVar4 = param_1 + 0x24;
                goto LAB_004a8f21;
              }
              cVar2 = thunk_FUN_004b6667();
              if (cVar2 == '\0') {
                return 0xffffffff;
              }
              cVar2 = thunk_FUN_004a9d62();
              if (cVar2 != '\0') {
                if (*(int *)(param_1 + 0x24) < 0) {
                  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
                }
                goto LAB_004a8f51;
              }
              break;
            case 6:
              cVar2 = thunk_FUN_004ac711();
              goto LAB_004a8f9f;
            case 7:
              cVar2 = FUN_004049c1();
LAB_004a8f9f:
              if (cVar2 == '\0') {
                return 0xffffffff;
              }
              break;
            default:
              goto LAB_004a8e1c;
            }
            sVar1 = **(short **)(param_1 + 0xc);
            *(short **)(param_1 + 0xc) = *(short **)(param_1 + 0xc) + 1;
            *(short *)(param_1 + 0x2e) = sVar1;
          } while (sVar1 != 0);
        }
        cVar2 = thunk_FUN_004b746b();
      } while (cVar2 != '\0');
    }
  }
LAB_004a8e1c:
  return 0xffffffff;
}

