
void FUN_00441010(void)

{
  uint uVar1;
  LARGE_INTEGER local_10;
  undefined1 local_5;
  
  uVar1 = 0;
  while (((&DAT_005c51bf)[uVar1] == '\0' || ((&DAT_005c51bd)[uVar1] == '\0'))) {
    uVar1 = uVar1 + 0x20;
    if (0xff < uVar1) {
      DAT_005c52c0 = 0;
      local_5 = DAT_006041a0;
      if (DAT_0061805a == '\0') {
        thunk_FUN_00476af0(5,1,1);
      }
      else {
        thunk_FUN_00441170(&local_5,1);
      }
      QueryPerformanceCounter(&local_10);
      PostMessageA(DAT_005cd474,0x12,8,local_10.s.LowPart);
      return;
    }
  }
  DAT_005c52c0 = 2;
  return;
}

