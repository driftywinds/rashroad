
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00469770(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int *piVar6;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar3 = DAT_005a2934;
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005aa9cc != 0) {
    thunk_FUN_004351c0();
    thunk_FUN_004351c0();
    thunk_FUN_004351c0();
    if ((DAT_005cd47c != '\0') &&
       (uVar1 = DAT_0060620c + 1, bVar4 = DAT_0060620c < 3, DAT_0060620c = uVar1, bVar4)) {
      uVar5 = 0x1e0;
      piVar6 = DAT_005cd4bc;
      thunk_FUN_00458540(&DAT_005050a8);
      FUN_00468780(uVar5,piVar6);
    }
    for (; DAT_005ce340 <= param_1; param_1 = param_1 - DAT_005ce340) {
    }
    for (; param_1 < 0; param_1 = param_1 + DAT_005ce340) {
    }
    uStack_c = DAT_006036a4;
    if (param_1 < DAT_005ce344) {
      uVar5 = DAT_005cd4c4;
      uVar2 = DAT_005cd4c8;
    }
    else {
      param_1 = param_1 - DAT_005ce344;
      uVar5 = DAT_005cd4c8;
      uVar2 = DAT_005cd4c4;
    }
    iStack_14 = param_2;
    if (param_1 != 0) {
      iStack_10 = DAT_005ce344;
      iStack_18 = DAT_005ce344 - param_1;
      (**(code **)(*DAT_005cd4bc + 0x1c))
                (DAT_005cd4bc,DAT_005cd4b4,DAT_005cd4b8 + param_2,uVar2,&iStack_18,0x10);
      iVar3 = iVar3 - param_1;
    }
    iStack_18 = 0;
    iStack_10 = iVar3;
    if (DAT_005ce344 < iVar3) {
      iStack_10 = DAT_005ce344;
    }
    (**(code **)(*DAT_005cd4bc + 0x1c))
              (DAT_005cd4bc,DAT_005cd4b4 + param_1,DAT_005cd4b8 + param_2,uVar5,&iStack_18,0x10);
    iStack_10 = iVar3 - iStack_10;
    if (DAT_005ce344 < iStack_10) {
      iStack_10 = DAT_005ce344;
    }
    if (iStack_10 != 0) {
      (**(code **)(*DAT_005cd4bc + 0x1c))
                (DAT_005cd4bc,(DAT_005cd4b4 - iStack_10) + DAT_005a2934,DAT_005cd4b8 + param_2,uVar2
                 ,&iStack_18,0x10);
    }
  }
  return;
}

