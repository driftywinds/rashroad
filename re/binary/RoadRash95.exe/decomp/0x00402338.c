
void __thiscall thunk_FUN_004779d0(LPSTR param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  *(short *)(param_1 + 300) = param_2;
  do {
    if (param_2 == (&DAT_005a44e0)[sVar1 * 4]) {
      lstrcpyA(param_1,(&PTR_s_The_device_identifier_is_invalid_005a44e4)[sVar1 * 2]);
      return;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  lstrcpyA(param_1,"Unknown error number.");
  return;
}

