
int __fastcall thunk_FUN_0042b530(char param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)(param_1 + -1) >> 8);
  switch(param_1 + -1) {
  case 0:
    return CONCAT31(uVar1,8);
  case 1:
    return CONCAT31(uVar1,7);
  case 2:
    return CONCAT31(uVar1,2);
  case 3:
    return CONCAT31(uVar1,5);
  case 4:
    return CONCAT31(uVar1,4);
  case 5:
    return CONCAT31(uVar1,6);
  case 6:
    return CONCAT31(uVar1,3);
  case 7:
    return CONCAT31(uVar1,1);
  default:
    return (uint)uVar1 << 8;
  }
}

