
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall thunk_FUN_00477380(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined2 uStack_208;
  undefined1 auStack_206 [510];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_206 + 0x202);
  bVar1 = DAT_005959e4 == 0x184;
  (&DAT_005d50e4)[param_1] = 0;
  if (bVar1) {
    thunk_FUN_004786d0();
    uStack_208 = 0x1010;
    thunk_FUN_0048a7a0(auStack_206,param_2,param_3);
    thunk_FUN_00478620(&uStack_208,param_3 + 2);
  }
  else {
    thunk_FUN_004570f0(param_3);
  }
  return 1;
}

