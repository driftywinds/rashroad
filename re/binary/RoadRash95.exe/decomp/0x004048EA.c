
uint __fastcall thunk_FUN_004d0112(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 8);
  if ((uVar2 == 0) || (*(uint *)(param_1 + 4) < uVar2)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    uVar2 = thunk_FUN_004dbef6();
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

