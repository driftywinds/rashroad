
void __thiscall FUN_00477a30(LPSTR param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  *(short *)(param_1 + 300) = param_2;
  do {
    if ((int)param_2 == (uint)(ushort)(&DAT_005a4520)[sVar1 * 4]) {
      lstrcpyA(param_1,(&PTR_s_Hardware_detected_a_break_condit_005a4524)[sVar1 * 2]);
      return;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0xe);
  lstrcpyA(param_1,"Unknown error number.");
  return;
}

