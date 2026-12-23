
undefined4 __fastcall FUN_004119a0(undefined4 param_1)

{
  undefined4 in_EAX;
  
  switch(param_1) {
  case 0:
  case 1:
    return 0;
  case 2:
    return 1;
  case 3:
  case 4:
  case 5:
    return 2;
  case 6:
  case 7:
  case 8:
  case 9:
    return 3;
  case 10:
  case 0xb:
    return 4;
  case 0xc:
  case 0xd:
    in_EAX = 5;
  }
  return in_EAX;
}

