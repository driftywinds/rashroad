
undefined4 FUN_004d0bb1(undefined8 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_ECX;
  undefined8 uVar3;
  undefined8 local_c;
  
  if (param_1 == (undefined8 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else if (param_2 == 1) {
    local_c = 0;
    thunk_FUN_004e5b8c(&local_c);
    iVar2 = (local_c._4_4_ + -0x19db1de) - (uint)((uint)local_c < 0xd53e8000);
    if ((iVar2 < 0x483f079) && ((iVar2 < 0x483f078 || ((uint)local_c + 0x2ac18000 < 0xdd478000)))) {
      uVar3 = __alldvrm((uint)local_c + 0x2ac18000,iVar2,10000000,0);
      *param_1 = uVar3;
      *(int *)(param_1 + 1) = extraout_ECX * 100;
      return 1;
    }
  }
  return 0;
}

