
undefined4 __fastcall thunk_FUN_004a879a(int param_1)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  char cStack_9;
  undefined4 uStack_8;
  
  cVar2 = thunk_FUN_004b69a7(*(undefined4 *)(param_1 + 8));
  if (cVar2 != '\0') {
    pcVar5 = *(char **)(param_1 + 0xc);
    if (pcVar5 != (char *)0x0) {
      iVar4 = *(int *)(param_1 + 0x450) + 1;
      *(int *)(param_1 + 0x450) = iVar4;
      uStack_8 = param_1;
      do {
        if (iVar4 == 2) {
          return *(undefined4 *)(param_1 + 0x14);
        }
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        cStack_9 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        uStack_8 = CONCAT13(cStack_9,(undefined3)uStack_8);
        *(char **)(param_1 + 0xc) = pcVar5;
        *(char *)(param_1 + 0x2d) = cStack_9;
        if (cStack_9 != '\0') {
          do {
            if (*(int *)(param_1 + 0x14) < 0) break;
            bVar3 = thunk_FUN_004a612e(CONCAT31((undefined3)uStack_8,cStack_9),
                                       *(undefined1 *)(param_1 + 0x18));
            *(byte *)(param_1 + 0x18) = bVar3;
            if (7 < bVar3) {
              iVar4 = *(int *)(param_1 + 8);
              *(undefined1 *)(iVar4 + 0x1c) = 1;
              *(undefined4 *)(iVar4 + 0x18) = 0x16;
              goto LAB_004a87cf;
            }
            switch(bVar3) {
            case 0:
              iVar4 = *(int *)(param_1 + 8);
              *(undefined1 *)(param_1 + 0x38) = 0;
              if (*(char *)(iVar4 + 0x14) == '\0') {
                thunk_FUN_004b63e0();
              }
              cVar2 = *(char *)(param_1 + 0x2d);
              uStack_8 = CONCAT13(cVar2,(undefined3)uStack_8);
              iVar4 = ___acrt_locale_get_ctype_array_value
                                (**(undefined4 **)(iVar4 + 0xc),(int)cVar2,0x8000);
              piVar1 = (int *)(param_1 + 0x448);
              if (iVar4 != 0) {
                iVar4 = *piVar1;
                if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
                  if (*(char *)(iVar4 + 0xc) == '\0') {
                    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
                  }
                  else {
                    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                  }
                }
                else {
                  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
                  **(char **)*piVar1 = cVar2;
                  *(int *)*piVar1 = *(int *)*piVar1 + 1;
                }
                cVar2 = **(char **)(param_1 + 0xc);
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                *(char *)(param_1 + 0x2d) = cVar2;
                if (cVar2 == '\0') {
                  iVar4 = *(int *)(param_1 + 8);
                  *(undefined1 *)(iVar4 + 0x1c) = 1;
                  *(undefined4 *)(iVar4 + 0x18) = 0x16;
                  thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
                  iVar4 = *(int *)(param_1 + 8);
                  *(undefined1 *)(iVar4 + 0x1c) = 1;
                  *(undefined4 *)(iVar4 + 0x18) = 0x16;
                  thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
                  return 0xffffffff;
                }
              }
              iVar4 = *piVar1;
              if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
                if (*(char *)(iVar4 + 0xc) == '\0') {
                  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
                }
                else {
                  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                }
              }
              else {
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
                **(char **)*piVar1 = cVar2;
                *(int *)*piVar1 = *(int *)*piVar1 + 1;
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
              if (uStack_8._3_1_ == ' ') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
              }
              else if (uStack_8._3_1_ == '#') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x20;
              }
              else if (uStack_8._3_1_ == '+') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              }
              else if (uStack_8._3_1_ == '-') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
              }
              else if (uStack_8._3_1_ == '0') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
              }
              break;
            case 3:
              if (uStack_8._3_1_ == '*') {
                piVar1 = *(int **)(param_1 + 0x10);
                *(int **)(param_1 + 0x10) = piVar1 + 1;
                iVar4 = *piVar1;
                *(int *)(param_1 + 0x20) = iVar4;
                if (iVar4 < 0) {
                  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                  *(int *)(param_1 + 0x20) = -iVar4;
                }
                goto LAB_004a89c0;
              }
              iVar4 = param_1 + 0x20;
LAB_004a899b:
              cVar2 = thunk_FUN_004a71d1(iVar4);
              goto LAB_004a89fc;
            case 4:
              *(undefined4 *)(param_1 + 0x24) = 0;
              break;
            case 5:
              if (uStack_8._3_1_ != '*') {
                iVar4 = param_1 + 0x24;
                goto LAB_004a899b;
              }
              piVar1 = *(int **)(param_1 + 0x10);
              *(int **)(param_1 + 0x10) = piVar1 + 1;
              iVar4 = *piVar1;
              *(int *)(param_1 + 0x24) = iVar4;
              if (iVar4 < 0) {
                *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
              }
LAB_004a89c0:
              cVar2 = '\x01';
              goto LAB_004a89fc;
            case 6:
              cVar2 = thunk_FUN_004ac376();
              goto LAB_004a89fc;
            case 7:
              cVar2 = thunk_FUN_004aea4b();
LAB_004a89fc:
              if (cVar2 == '\0') {
                return 0xffffffff;
              }
              break;
            default:
              goto LAB_004a87e2;
            }
            cStack_9 = **(char **)(param_1 + 0xc);
            pcVar5 = *(char **)(param_1 + 0xc) + 1;
            *(char **)(param_1 + 0xc) = pcVar5;
            uStack_8 = CONCAT13(cStack_9,(undefined3)uStack_8);
            *(char *)(param_1 + 0x2d) = cStack_9;
          } while (cStack_9 != '\0');
        }
        *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
        iVar4 = *(int *)(param_1 + 0x450);
      } while( true );
    }
    iVar4 = *(int *)(param_1 + 8);
    *(undefined1 *)(iVar4 + 0x1c) = 1;
    *(undefined4 *)(iVar4 + 0x18) = 0x16;
LAB_004a87cf:
    thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
  }
LAB_004a87e2:
  return 0xffffffff;
}

