
/* WARNING: Removing unreachable block (ram,0x004d0b7f) */

undefined4 FUN_004d0b18(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int extraout_ECX;
  longlong lVar2;
  undefined8 local_c;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else if (param_2 == 1) {
    local_c = 0;
    thunk_FUN_004e5b8c(&local_c);
    lVar2 = __alldvrm((uint)local_c + 0x2ac18000,
                      (local_c._4_4_ + -0x19db1de) - (uint)((uint)local_c < 0xd53e8000),10000000,0);
    if (lVar2 < 0x7fffd280) {
      *param_1 = (int)lVar2;
      param_1[1] = extraout_ECX * 100;
      return 1;
    }
  }
  return 0;
}

