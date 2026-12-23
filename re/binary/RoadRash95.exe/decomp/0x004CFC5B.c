
uint FUN_004cfc5b(undefined1 param_1,char param_2,char param_3,char param_4)

{
  uint in_EAX;
  
  if ((param_3 != '\0') || (param_4 != '\0')) {
    in_EAX = thunk_FUN_004e4b90();
    if (in_EAX == 0) {
      if ((param_3 != '\0') && ((param_4 != '\0' || (param_2 != '\0')))) {
        return 1;
      }
    }
    else {
      if (in_EAX == 0x100) {
        return CONCAT31(1,param_1);
      }
      if (in_EAX == 0x200) {
        return CONCAT31(2,param_1) ^ 1;
      }
    }
  }
  return in_EAX & 0xffffff00;
}

