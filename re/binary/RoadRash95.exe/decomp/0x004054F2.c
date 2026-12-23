
undefined4 __fastcall thunk_FUN_004a795d(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  cVar1 = thunk_FUN_004b6924(*(undefined4 *)(param_1 + 8));
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar3 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar3 + 0x1c) = 1;
      *(undefined4 *)(iVar3 + 0x18) = 0x16;
LAB_004a7994:
      thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
    }
    else {
      do {
        cVar1 = thunk_FUN_004a5c5f();
        if (cVar1 == '\0') {
          return *(undefined4 *)(param_1 + 0x14);
        }
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        cVar1 = **(char **)(param_1 + 0xc);
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        *(char *)(param_1 + 0x2d) = cVar1;
        if (cVar1 != '\0') {
          do {
            if (*(int *)(param_1 + 0x14) < 0) break;
            uVar2 = thunk_FUN_004a6001(cVar1,*(undefined1 *)(param_1 + 0x18));
            *(undefined1 *)(param_1 + 0x18) = uVar2;
            cVar1 = thunk_FUN_004b6c0f();
            if (cVar1 == '\0') {
              return 0xffffffff;
            }
            if (7 < *(byte *)(param_1 + 0x18)) {
              iVar3 = *(int *)(param_1 + 8);
              *(undefined1 *)(iVar3 + 0x1c) = 1;
              *(undefined4 *)(iVar3 + 0x18) = 0x16;
              goto LAB_004a7994;
            }
            switch(*(byte *)(param_1 + 0x18)) {
            case 0:
              cVar1 = thunk_FUN_004a9da4();
              if (cVar1 == '\0') {
                iVar3 = *(int *)(param_1 + 8);
                *(undefined1 *)(param_1 + 0x38) = 0;
                if (*(char *)(iVar3 + 0x14) == '\0') {
                  thunk_FUN_004b63e0();
                }
                cVar1 = *(char *)(param_1 + 0x2d);
                iVar3 = ___acrt_locale_get_ctype_array_value
                                  (**(undefined4 **)(iVar3 + 0xc),(int)cVar1,0x8000);
                if (iVar3 != 0) {
                  thunk_FUN_004b7b27(cVar1,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
                  cVar1 = **(char **)(param_1 + 0xc);
                  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                  *(char *)(param_1 + 0x2d) = cVar1;
                  if (cVar1 == '\0') {
                    iVar3 = *(int *)(param_1 + 8);
                    *(undefined1 *)(iVar3 + 0x1c) = 1;
                    *(undefined4 *)(iVar3 + 0x18) = 0x16;
                    thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
                    iVar3 = *(int *)(param_1 + 8);
                    *(undefined1 *)(iVar3 + 0x1c) = 1;
                    *(undefined4 *)(iVar3 + 0x18) = 0x16;
                    thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
                    return 0xffffffff;
                  }
                }
                thunk_FUN_004b7b27(cVar1,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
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
              cVar1 = *(char *)(param_1 + 0x2d);
              if (cVar1 == ' ') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
              }
              else if (cVar1 == '#') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x20;
              }
              else if (cVar1 == '+') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
              }
              else if (cVar1 == '-') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
              }
              else if (cVar1 == '0') {
                *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
              }
              break;
            case 3:
              if (*(char *)(param_1 + 0x2d) != '*') {
                iVar3 = param_1 + 0x20;
LAB_004a7b01:
                cVar1 = thunk_FUN_004a6f79(iVar3);
                goto LAB_004a7b7a;
              }
              cVar1 = thunk_FUN_004b5f41();
              if (cVar1 == '\0') {
                return 0xffffffff;
              }
              cVar1 = thunk_FUN_004a9d2c();
              if (cVar1 != '\0') {
                if (*(int *)(param_1 + 0x20) < 0) {
                  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
                  *(int *)(param_1 + 0x20) = -*(int *)(param_1 + 0x20);
                }
LAB_004a7b31:
                cVar1 = '\x01';
                goto LAB_004a7b7a;
              }
              break;
            case 4:
              *(undefined4 *)(param_1 + 0x24) = 0;
              break;
            case 5:
              if (*(char *)(param_1 + 0x2d) != '*') {
                iVar3 = param_1 + 0x24;
                goto LAB_004a7b01;
              }
              cVar1 = thunk_FUN_004b6451();
              if (cVar1 == '\0') {
                return 0xffffffff;
              }
              cVar1 = thunk_FUN_004a9d2c();
              if (cVar1 != '\0') {
                if (*(int *)(param_1 + 0x24) < 0) {
                  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
                }
                goto LAB_004a7b31;
              }
              break;
            case 6:
              cVar1 = thunk_FUN_004abcba();
              goto LAB_004a7b7a;
            case 7:
              cVar1 = thunk_FUN_004ad5a1();
LAB_004a7b7a:
              if (cVar1 == '\0') {
                return 0xffffffff;
              }
              break;
            default:
              goto LAB_004a79a7;
            }
            cVar1 = **(char **)(param_1 + 0xc);
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            *(char *)(param_1 + 0x2d) = cVar1;
          } while (cVar1 != '\0');
        }
        cVar1 = thunk_FUN_004b729b();
      } while (cVar1 != '\0');
    }
  }
LAB_004a79a7:
  return 0xffffffff;
}

