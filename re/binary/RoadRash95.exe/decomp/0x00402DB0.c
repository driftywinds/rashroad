
undefined4 __fastcall thunk_FUN_004a83da(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  
  cVar2 = thunk_FUN_004b69a7(*(undefined4 *)(param_1 + 8));
  if (cVar2 != '\0') {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar4 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar4 + 0x1c) = 1;
      *(undefined4 *)(iVar4 + 0x18) = 0x16;
LAB_004a8410:
      thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
    }
    else {
      do {
        cVar2 = thunk_FUN_004a5cbe();
        if (cVar2 == '\0') {
          return *(undefined4 *)(param_1 + 0x14);
        }
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        cVar2 = **(char **)(param_1 + 0xc);
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        *(char *)(param_1 + 0x2d) = cVar2;
        if (cVar2 != '\0') {
          do {
            if (*(int *)(param_1 + 0x14) < 0) break;
            uVar3 = thunk_FUN_004a60e2(cVar2,*(undefined1 *)(param_1 + 0x18));
            *(undefined1 *)(param_1 + 0x18) = uVar3;
            cVar2 = thunk_FUN_004b6d6a();
            if (cVar2 == '\0') {
              return 0xffffffff;
            }
            if (7 < *(byte *)(param_1 + 0x18)) {
              iVar4 = *(int *)(param_1 + 8);
              *(undefined1 *)(iVar4 + 0x1c) = 1;
              *(undefined4 *)(iVar4 + 0x18) = 0x16;
              goto LAB_004a8410;
            }
            switch(*(byte *)(param_1 + 0x18)) {
            case 0:
              cVar2 = thunk_FUN_004a9dd8();
              if (cVar2 == '\0') {
                iVar4 = *(int *)(param_1 + 8);
                *(undefined1 *)(param_1 + 0x38) = 0;
                if (*(char *)(iVar4 + 0x14) == '\0') {
                  thunk_FUN_004b63e0();
                }
                cVar2 = *(char *)(param_1 + 0x2d);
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
              cVar2 = *(char *)(param_1 + 0x2d);
              if (cVar2 == ' ') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
              }
              else if (cVar2 == '#') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x20;
              }
              else if (cVar2 == '+') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              }
              else if (cVar2 == '-') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
              }
              else if (cVar2 == '0') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
              }
              break;
            case 3:
              if (*(char *)(param_1 + 0x2d) != '*') {
                iVar4 = param_1 + 0x20;
LAB_004a85ac:
                cVar2 = thunk_FUN_004a713b(iVar4);
                goto LAB_004a8625;
              }
              cVar2 = thunk_FUN_004b604c();
              if (cVar2 == '\0') {
                return 0xffffffff;
              }
              cVar2 = thunk_FUN_004a9d47();
              if (cVar2 != '\0') {
                if (*(int *)(param_1 + 0x20) < 0) {
                  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                  *(int *)(param_1 + 0x20) = -*(int *)(param_1 + 0x20);
                }
LAB_004a85dc:
                cVar2 = '\x01';
                goto LAB_004a8625;
              }
              break;
            case 4:
              *(undefined4 *)(param_1 + 0x24) = 0;
              break;
            case 5:
              if (*(char *)(param_1 + 0x2d) != '*') {
                iVar4 = param_1 + 0x24;
                goto LAB_004a85ac;
              }
              cVar2 = thunk_FUN_004b655c();
              if (cVar2 == '\0') {
                return 0xffffffff;
              }
              cVar2 = thunk_FUN_004a9d47();
              if (cVar2 != '\0') {
                if (*(int *)(param_1 + 0x24) < 0) {
                  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
                }
                goto LAB_004a85dc;
              }
              break;
            case 6:
              cVar2 = thunk_FUN_004ac1c7();
              goto LAB_004a8625;
            case 7:
              cVar2 = FUN_00405b69();
LAB_004a8625:
              if (cVar2 == '\0') {
                return 0xffffffff;
              }
              break;
            default:
              goto LAB_004a8423;
            }
            cVar2 = **(char **)(param_1 + 0xc);
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            *(char *)(param_1 + 0x2d) = cVar2;
          } while (cVar2 != '\0');
        }
        cVar2 = thunk_FUN_004b7383();
      } while (cVar2 != '\0');
    }
  }
LAB_004a8423:
  return 0xffffffff;
}

