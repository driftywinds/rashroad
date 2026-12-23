
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00469530(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005aa9cc == 0) {
    return;
  }
  uStack_14 = 0;
  if (DAT_005a292a == '\0') {
    if (param_4 != '\0') {
      uStack_18 = 6;
      iStack_1c = 0x1f;
      uStack_28 = 6;
      iStack_10 = 0x1f;
      uStack_20 = 0x1f;
      uStack_c = 0xf;
      uStack_24 = 0x10;
      param_1 = param_1 >> 1;
      goto LAB_004695f4;
    }
    iStack_10 = param_1 + 0x1f;
    uStack_18 = 0x1f;
    uStack_c = 8;
    uStack_28 = _DAT_0056c860;
    uStack_24 = _UNK_0056c864;
    uStack_20 = _UNK_0056c868;
    iStack_1c = _UNK_0056c86c;
  }
  else {
    if (param_4 != '\0') {
      uStack_18 = 0xb;
      iStack_1c = 0x3f;
      uStack_28 = 0xb;
      iStack_10 = 0x3e;
      uStack_20 = 0x3e;
      uStack_c = 0x1f;
      uStack_24 = 0x20;
LAB_004695f4:
      iStack_1c = iStack_1c - param_1;
      thunk_FUN_004351c0();
      thunk_FUN_004351c0();
      (**(code **)(*DAT_005cd4bc + 0x1c))
                (DAT_005cd4bc,DAT_005cd4b4 + param_2,DAT_005cd4b8 + param_3,DAT_005cd4c0,&uStack_18,
                 0x10);
      puVar3 = &uStack_28;
      iVar2 = DAT_005cd4b4;
      iVar1 = DAT_005cd4b8;
      goto LAB_004696d2;
    }
    iStack_10 = param_1 * 2 + 0x3e;
    uStack_18 = 0x3e;
    uStack_c = 0x10;
    uStack_28 = _DAT_0056c880;
    uStack_24 = _UNK_0056c884;
    uStack_20 = _UNK_0056c888;
    iStack_1c = _UNK_0056c88c;
  }
  thunk_FUN_004351c0();
  thunk_FUN_004351c0();
  (**(code **)(*DAT_005cd4bc + 0x1c))
            (DAT_005cd4bc,DAT_005cd4b4 + param_2,DAT_005cd4b8 + param_3,DAT_005cd4c0,&uStack_28,0x10
            );
  puVar3 = &uStack_18;
  iVar1 = DAT_005cd4b8 + 1;
  iVar2 = DAT_005cd4b4 + 1;
LAB_004696d2:
  (**(code **)(*DAT_005cd4bc + 0x1c))
            (DAT_005cd4bc,iVar2 + param_2,iVar1 + param_3,DAT_005cd4c0,puVar3,0x10);
  return;
}

