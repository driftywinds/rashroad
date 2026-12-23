
void __fastcall FUN_00476bc0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_2;
  (&DAT_005d5104)[param_1] = (&DAT_005d5104)[param_1] + 1;
  switch(uVar1) {
  case 1:
    thunk_FUN_00478c20();
    (&DAT_005d5124)[param_1] = 0;
    return;
  case 4:
  case 5:
  case 9:
    thunk_FUN_00476170();
    (&DAT_005d5124)[param_1] = 0;
    return;
  case 6:
    thunk_FUN_00475f60();
    break;
  case 10:
    thunk_FUN_00450170();
    (&DAT_005d5124)[param_1] = 0;
    return;
  }
  (&DAT_005d5124)[param_1] = 0;
  return;
}

