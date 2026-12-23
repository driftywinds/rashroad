
uint __fastcall FUN_00453e60(int param_1,int param_2)

{
  return (uint)((longlong)param_1 * (longlong)param_2) >> 8 |
         (int)((ulonglong)((longlong)param_1 * (longlong)param_2) >> 0x20) << 0x18;
}

