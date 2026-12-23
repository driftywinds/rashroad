
undefined4 __fastcall thunk_FUN_004a9352(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  
  cVar4 = thunk_FUN_004b69e4(*(undefined4 *)(param_1 + 8));
  if (cVar4 != '\0') {
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar6 = *(int *)(param_1 + 0x450) + 1;
      *(int *)(param_1 + 0x450) = iVar6;
      do {
        if (iVar6 == 2) {
          return *(undefined4 *)(param_1 + 0x14);
        }
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        sVar1 = **(short **)(param_1 + 0xc);
        *(short **)(param_1 + 0xc) = *(short **)(param_1 + 0xc) + 1;
        *(short *)(param_1 + 0x2e) = sVar1;
        while ((sVar1 != 0 && (iVar6 = *(int *)(param_1 + 0x14), -1 < iVar6))) {
          bVar5 = thunk_FUN_004a6255(sVar1,*(undefined1 *)(param_1 + 0x18));
          *(byte *)(param_1 + 0x18) = bVar5;
          if (7 < bVar5) {
            iVar6 = *(int *)(param_1 + 8);
            *(undefined1 *)(iVar6 + 0x1c) = 1;
            *(undefined4 *)(iVar6 + 0x18) = 0x16;
            uVar7 = *(undefined4 *)(param_1 + 8);
            goto LAB_004a9578;
          }
          switch(bVar5) {
          case 0:
            *(undefined1 *)(param_1 + 0x38) = 1;
            piVar3 = (int *)(param_1 + 0x448);
            iVar2 = *piVar3;
            if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
              if (*(char *)(iVar2 + 0xc) == '\0') {
                *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
              }
              else {
                *(int *)(param_1 + 0x14) = iVar6 + 1;
              }
            }
            else {
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
              **(short **)*piVar3 = sVar1;
              *(int *)*piVar3 = *(int *)*piVar3 + 2;
            }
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
            if (sVar1 == 0x2a) {
              piVar3 = *(int **)(param_1 + 0x10);
              *(int **)(param_1 + 0x10) = piVar3 + 1;
              iVar6 = *piVar3;
              *(int *)(param_1 + 0x20) = iVar6;
              if (iVar6 < 0) {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                *(int *)(param_1 + 0x20) = -iVar6;
              }
              goto LAB_004a94c2;
            }
            iVar6 = param_1 + 0x20;
LAB_004a949d:
            cVar4 = thunk_FUN_004a742f(iVar6);
            goto LAB_004a9501;
          case 4:
            *(undefined4 *)(param_1 + 0x24) = 0;
            break;
          case 5:
            if (sVar1 != 0x2a) {
              iVar6 = param_1 + 0x24;
              goto LAB_004a949d;
            }
            piVar3 = *(int **)(param_1 + 0x10);
            *(int **)(param_1 + 0x10) = piVar3 + 1;
            iVar6 = *piVar3;
            *(int *)(param_1 + 0x24) = iVar6;
            if (iVar6 < 0) {
              *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
            }
LAB_004a94c2:
            cVar4 = '\x01';
            goto LAB_004a9501;
          case 6:
            cVar4 = thunk_FUN_004acae9();
            goto LAB_004a9501;
          case 7:
            cVar4 = thunk_FUN_004affb4();
LAB_004a9501:
            if (cVar4 == '\0') {
              return 0xffffffff;
            }
            break;
          default:
            goto LAB_004a9583;
          }
          sVar1 = **(short **)(param_1 + 0xc);
          *(short **)(param_1 + 0xc) = *(short **)(param_1 + 0xc) + 1;
          *(short *)(param_1 + 0x2e) = sVar1;
        }
        if ((*(char *)(param_1 + 0x18) != '\0') && (*(char *)(param_1 + 0x18) != '\a')) break;
        *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
        iVar6 = *(int *)(param_1 + 0x450);
      } while( true );
    }
    iVar6 = *(int *)(param_1 + 8);
    *(undefined1 *)(iVar6 + 0x1c) = 1;
    *(undefined4 *)(iVar6 + 0x18) = 0x16;
    uVar7 = *(undefined4 *)(param_1 + 8);
LAB_004a9578:
    thunk_FUN_004dbe5a(0,0,0,0,0,uVar7);
  }
LAB_004a9583:
  return 0xffffffff;
}

