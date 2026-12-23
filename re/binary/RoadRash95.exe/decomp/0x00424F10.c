
void FUN_00424f10(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (0x100 < param_2) {
    uVar2 = param_2;
    uVar1 = param_4;
    do {
      param_2 = uVar1;
      if (uVar2 != 0x40000) {
        if (uVar2 != 0x400000) {
          return;
        }
        if (DAT_005aaa58 == (HWND)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00424fa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        PostMessageA(DAT_005aaa58,0x111,0xfb6,0);
        return;
      }
      if (param_3 == 0) {
        thunk_FUN_00426a30();
        return;
      }
      if (param_3 != 8) {
        if (param_3 == 0x13) {
          FUN_00424ec0(param_1,param_2,0,0);
          return;
        }
        return;
      }
      param_3 = 0;
      uVar2 = param_2;
      uVar1 = 0;
    } while (0x100 < param_2);
  }
  if (((param_2 == 0x100) || (param_2 == 8)) || (param_2 == 0x80)) {
    thunk_FUN_00425f50();
  }
  return;
}

