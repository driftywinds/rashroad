
undefined4 __fastcall thunk_FUN_004a8b23(int param_1)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  
  cVar3 = thunk_FUN_004b696a(*(undefined4 *)(param_1 + 8));
  if (cVar3 != '\0') {
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar5 = *(int *)(param_1 + 0x450) + 1;
      *(int *)(param_1 + 0x450) = iVar5;
      do {
        if (iVar5 == 2) {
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
            bVar4 = thunk_FUN_004a6177(sVar1,*(undefined1 *)(param_1 + 0x18));
            *(byte *)(param_1 + 0x18) = bVar4;
            if (7 < bVar4) {
              iVar5 = *(int *)(param_1 + 8);
              *(undefined1 *)(iVar5 + 0x1c) = 1;
              *(undefined4 *)(iVar5 + 0x18) = 0x16;
              uVar6 = *(undefined4 *)(param_1 + 8);
              goto LAB_004a8d1b;
            }
            switch(bVar4) {
            case 0:
              *(undefined1 *)(param_1 + 0x38) = 1;
              thunk_FUN_004b7b51(sVar1,(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 8));
              break;
            case 1:
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x1c) = 0;
              *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x28) = 0;
              *(undefined1 *)(param_1 + 0x2c) = 0;
              *(undefined1 *)(param_1 + 0x38) = 0;
              break;
            case 2:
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
              if (sVar1 != 0x2a) {
                iVar5 = param_1 + 0x20;
                goto LAB_004a8c40;
              }
              piVar2 = *(int **)(param_1 + 0x10);
              *(int **)(param_1 + 0x10) = piVar2 + 1;
              iVar5 = *piVar2;
              *(int *)(param_1 + 0x20) = iVar5;
              if (iVar5 < 0) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                *(int *)(param_1 + 0x20) = -iVar5;
              }
LAB_004a8c65:
              cVar3 = '\x01';
              goto LAB_004a8ca4;
            case 4:
              *(undefined4 *)(param_1 + 0x24) = 0;
              break;
            case 5:
              if (sVar1 == 0x2a) {
                piVar2 = *(int **)(param_1 + 0x10);
                *(int **)(param_1 + 0x10) = piVar2 + 1;
                iVar5 = *piVar2;
                *(int *)(param_1 + 0x24) = iVar5;
                if (iVar5 < 0) {
                  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
                }
                goto LAB_004a8c65;
              }
              iVar5 = param_1 + 0x24;
LAB_004a8c40:
              cVar3 = thunk_FUN_004a7267(iVar5);
              goto LAB_004a8ca4;
            case 6:
              cVar3 = thunk_FUN_004ac525();
              goto LAB_004a8ca4;
            case 7:
              cVar3 = thunk_FUN_004aef99();
LAB_004a8ca4:
              if (cVar3 == '\0') {
                return 0xffffffff;
              }
              break;
            default:
              goto LAB_004a8d26;
            }
            sVar1 = **(short **)(param_1 + 0xc);
            *(short **)(param_1 + 0xc) = *(short **)(param_1 + 0xc) + 1;
            *(short *)(param_1 + 0x2e) = sVar1;
          } while (sVar1 != 0);
        }
        if ((*(char *)(param_1 + 0x18) != '\0') && (*(char *)(param_1 + 0x18) != '\a')) break;
        *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
        iVar5 = *(int *)(param_1 + 0x450);
      } while( true );
    }
    iVar5 = *(int *)(param_1 + 8);
    *(undefined1 *)(iVar5 + 0x1c) = 1;
    *(undefined4 *)(iVar5 + 0x18) = 0x16;
    uVar6 = *(undefined4 *)(param_1 + 8);
LAB_004a8d1b:
    thunk_FUN_004dbe5a(0,0,0,0,0,uVar6);
  }
LAB_004a8d26:
  return 0xffffffff;
}

