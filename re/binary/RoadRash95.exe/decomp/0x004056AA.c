
bool thunk_FUN_004e6e00(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 0x1f) == 0) {
    return false;
  }
  uVar1 = thunk_FUN_004e850f(param_2 & 0x1f);
  uVar2 = thunk_FUN_004e850f(0x3f);
  uVar4 = *param_1;
  uVar3 = thunk_FUN_004e852f();
  uVar4 = uVar3 & ~uVar1 | uVar2 & uVar4 & uVar1;
  thunk_FUN_004e869c(uVar4);
  uVar4 = uVar4 & 0x1f;
  uVar1 = thunk_FUN_004f6840(uVar4);
  return uVar1 != uVar4;
}

