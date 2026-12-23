
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00435050(int param_1,int *param_2)

{
  char cVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_28 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x98);
  local_24 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x9c);
  local_20 = *(undefined4 *)(*param_2 + 0x90);
  local_1c = *(undefined4 *)(*param_2 + 0x94);
  local_14 = param_2[0x25];
  local_18 = param_2[0x24];
  local_c = *(undefined4 *)(param_1 + 0x9c);
  local_10 = *(undefined4 *)(param_1 + 0x98);
  cVar1 = thunk_FUN_0045a720(0);
  if (cVar1 != '\0') {
    FUN_004335e0(&local_28,2);
    thunk_FUN_0046c8b0();
  }
  return;
}

