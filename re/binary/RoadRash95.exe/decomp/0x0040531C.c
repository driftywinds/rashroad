
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall thunk_FUN_00428680(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar1 = DirectSoundCreate(0,&DAT_005abc98,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*DAT_005abc98 + 0x18))(DAT_005abc98,param_1,2);
    if (iVar1 == 0) {
      uStack_68 = 0x60;
      iVar1 = (**(code **)(*DAT_005abc98 + 0x10))(DAT_005abc98,&uStack_68);
      if (iVar1 == 0) {
        _DAT_005abc9c = (iStack_64 != 0) + 1;
      }
      return 0;
    }
  }
  if (DAT_005abca0 == '\0') {
    thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x70c),*(undefined4 *)(DAT_005cd49c + 0x710));
    DAT_005abca0 = '\x01';
  }
  DAT_005abc98 = (int *)0x0;
  return 1;
}

