
uint __fastcall FUN_0042e830(int param_1,int param_2)

{
  return (uint)((longlong)param_1 * (longlong)param_2) >> 0x10 |
         (int)((ulonglong)((longlong)param_1 * (longlong)param_2) >> 0x20) << 0x10;
}

