
void thunk_FUN_004d26a0(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_c;
  uint uStack_8;
  
  thunk_FUN_004e6d70(&uStack_c,0x1f);
  uStack_8 = uStack_c;
  uVar4 = param_1 | 0x20;
  if ((param_1 & 0x18) == 0) {
    uVar4 = param_1;
  }
  uVar3 = uVar4 >> 5 & 1;
  uVar1 = uVar3 | 2;
  if ((uVar4 & 0x10) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 4;
  if ((uVar4 & 8) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = uVar3 | 8;
  if ((uVar4 & 4) == 0) {
    uVar1 = uVar3;
  }
  uVar3 = uVar1 | 0x10;
  if ((uVar4 & 1) == 0) {
    uVar3 = uVar1;
  }
  uVar1 = thunk_FUN_004e850f(uVar3);
  uStack_8 = uStack_8 | uVar1;
  thunk_FUN_004e6e00(&uStack_8,0x1f);
  if ((uVar4 & 1) != 0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x21;
    return;
  }
  if ((uVar4 & 0x1c) != 0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x22;
  }
  return;
}

