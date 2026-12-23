
undefined4 thunk_FUN_004d5c9e(void *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_8;
  
  _memset(param_1,0,0x1ca);
  if (*param_2 != 0) {
    if ((*param_2 != 0x2e) || (param_2[1] == 0)) {
      iStack_8 = 0;
      do {
        uVar3 = thunk_FUN_004ee0b0(param_2,&DAT_00582efc);
        if (uVar3 == 0) {
          return 0xffffffff;
        }
        sVar1 = param_2[uVar3];
        if (iStack_8 == 0) {
          if (0x3f < uVar3) {
            return 0xffffffff;
          }
          iVar2 = thunk_FUN_004e8a5b(param_1,0x40,param_2,uVar3);
          if (iVar2 != 0) goto LAB_004d5dd0;
          if (sVar1 != 0x2e) goto LAB_004d5d9f;
          iStack_8 = 1;
        }
        else {
          if (iStack_8 == 1) {
            if (0x3f < uVar3) {
              return 0xffffffff;
            }
            if (sVar1 == 0x5f) {
              return 0xffffffff;
            }
            uVar4 = 0x40;
            iVar2 = (int)param_1 + 0x80;
          }
          else {
            if (iStack_8 != 2) {
              return 0xffffffff;
            }
            if (0xf < uVar3) {
              return 0xffffffff;
            }
            if ((sVar1 != 0) && (sVar1 != 0x2c)) {
              return 0xffffffff;
            }
            uVar4 = 0x10;
            iVar2 = (int)param_1 + 0x100;
          }
          iVar2 = thunk_FUN_004e8a5b(iVar2,uVar4,param_2,uVar3);
          if (iVar2 != 0) goto LAB_004d5dd0;
LAB_004d5d9f:
          if (sVar1 == 0x2c) {
            return 0;
          }
          if (sVar1 == 0) {
            return 0;
          }
        }
        param_2 = param_2 + uVar3 + 1;
        iStack_8 = iStack_8 + 1;
      } while( true );
    }
    iVar2 = thunk_FUN_004e8a5b((int)param_1 + 0x100,0x10,param_2 + 1,0xf);
    if (iVar2 != 0) {
LAB_004d5dd0:
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    *(undefined2 *)((int)param_1 + 0x11e) = 0;
  }
  return 0;
}

