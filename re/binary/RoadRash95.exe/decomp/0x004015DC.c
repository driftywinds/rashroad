
undefined4 __thiscall restore_state(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == *(int *)(param_1 + 0x10)) && (param_3 == *(int *)(param_1 + 0x14))) {
    uVar1 = 1;
  }
  else {
    **(undefined1 **)(param_1 + 0x18) = 0;
    uVar1 = 0;
  }
  return uVar1;
}

