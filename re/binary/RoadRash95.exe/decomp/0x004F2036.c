
uint __thiscall FUN_004f2036(uint *param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (((char)param_1[1] == '\0') || (in_EAX = *param_1, in_EAX != param_2)) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(in_EAX >> 8),1);
  }
  return uVar1;
}

