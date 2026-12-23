
void FUN_00448280(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if (DAT_005c5560 == 0) {
    FUN_004470a0(local_10,&local_c,&local_8);
    uVar3 = (uint)(DAT_005c555c * local_c) / 100;
    if (uVar3 < 0x4001) {
      if (uVar3 == 0) {
        thunk_FUN_00429370();
        DAT_005c556c = uVar3;
        thunk_FUN_00429370();
        DAT_005c5570 = uVar3;
        return;
      }
    }
    else {
      uVar3 = 0x4000;
    }
    if (DAT_005c556c == 0) {
      thunk_FUN_00429370();
      thunk_FUN_00428bd0(local_8,0x2b11,1);
      DAT_005c556c = 1;
      DAT_005c5570 = 0;
      DAT_005c5574 = 0;
      DAT_005c5578 = 0;
      return;
    }
    iVar1 = DAT_005c5574 + 1;
    if (DAT_005c5570 == 0) {
      if (DAT_005c5574 < 0x259) {
        DAT_005c5574 = iVar1;
        thunk_FUN_00428200(uVar3,local_8);
        return;
      }
      if (DAT_005c5578 == 0) {
        iVar2 = DAT_006162f8;
LAB_00448410:
        DAT_005c5578 = 1;
        DAT_005c5574 = iVar1;
        (**(code **)(**(int **)(iVar2 + 0x24) + 0x30))(*(int **)(iVar2 + 0x24),0,0,0);
        return;
      }
      DAT_005c5574 = iVar1;
      iVar1 = thunk_FUN_00428830();
      if (iVar1 == 0) {
        thunk_FUN_00429370();
        thunk_FUN_00428bd0(local_8,0x2b11,1);
        DAT_005c5570 = 1;
        DAT_005c5574 = 0;
        DAT_005c5578 = 0;
        return;
      }
    }
    else if (DAT_005c5574 < 0x79) {
      DAT_005c5574 = iVar1;
      thunk_FUN_00428830();
      thunk_FUN_00428200(uVar3,local_8);
    }
    else {
      if (DAT_005c5578 == 0) {
        iVar2 = DAT_006162fc;
        goto LAB_00448410;
      }
      DAT_005c5574 = iVar1;
      iVar1 = thunk_FUN_00428830();
      if (iVar1 == 0) {
        thunk_FUN_00429370();
        thunk_FUN_00428bd0(local_8,0x2b11,1);
        DAT_005c5570 = 0;
        DAT_005c5574 = 0;
        DAT_005c5578 = 0;
        return;
      }
    }
  }
  return;
}

