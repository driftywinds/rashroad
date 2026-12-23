
undefined4 __fastcall thunk_FUN_004653b0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  puVar2 = (uint *)(param_1 + 4);
  while ((uVar1 & 0xff000000) == 0) {
    *puVar2 = uVar1 + param_1;
    uVar1 = puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0;
}

