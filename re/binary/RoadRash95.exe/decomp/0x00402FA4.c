
void __fastcall thunk_FUN_00441bb0(undefined3 param_1)

{
  undefined1 auStackY_94 [128];
  
  thunk_FUN_004444f0(CONCAT13(DAT_006041a0,param_1));
  if (DAT_0061805a == '\0') {
    thunk_FUN_00476af0(10,1,1);
  }
  else {
    thunk_FUN_00441170(auStackY_94 + 0x8f,1);
  }
  if (DAT_0061805a != '\0') {
    DAT_005c51b0 = 3;
    thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x6e4));
  }
  return;
}

