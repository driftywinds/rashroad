
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
thunk_FUN_004f74b2(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  undefined4 uStack_8c;
  undefined1 auStack_88 [128];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_88 + 0x84);
  uVar4 = 0;
  uStack_8c = param_3;
  *param_5 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_004f739a(param_1,param_3,param_4,auStack_88,0x80);
    if (iVar1 != 0) {
      iVar2 = FUN_00404958(iVar1,1);
      *param_5 = iVar2;
      thunk_FUN_004dd020(0);
      if (*param_5 == 0) {
        return 0xffffffff;
      }
      iVar1 = thunk_FUN_004e4183(*param_5,iVar1,auStack_88,iVar1 + -1);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      return 0;
    }
    DVar3 = GetLastError();
    if (DVar3 != 0x7a) {
      return 0xffffffff;
    }
    iVar1 = FUN_004f739a(param_1,param_3,param_4,0,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_00404958(iVar1,1);
    if (iVar2 != 0) {
      iVar1 = FUN_004f739a(param_1,uStack_8c,param_4,iVar2,iVar1);
LAB_004f75b7:
      if (iVar1 != 0) {
        *param_5 = iVar2;
        iVar2 = 0;
        goto LAB_004f75c6;
      }
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0) {
        return 0xffffffff;
      }
      uStack_8c = 0;
      iVar1 = ___acrt_GetLocaleInfoEx_16(param_3,param_4 | 0x20000000,&uStack_8c,2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      *(undefined1 *)param_5 = (undefined1)uStack_8c;
      return 0;
    }
    iVar1 = ___acrt_GetLocaleInfoEx_16(param_3,param_4,0,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_00404958(iVar1,2);
    if (iVar2 != 0) {
      iVar1 = ___acrt_GetLocaleInfoEx_16(uStack_8c,param_4,iVar2,iVar1);
      goto LAB_004f75b7;
    }
  }
  uVar4 = 0xffffffff;
LAB_004f75c6:
  thunk_FUN_004dd020(iVar2);
  return uVar4;
}

