
undefined4 __fastcall thunk_FUN_00462900(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0xc4)) {
  case 1:
  case 2:
    return 0x2000;
  default:
    return 0x1000;
  case 4:
  case 8:
  case 0x20:
    return 0x3000;
  case 0x10:
    return 0x8000;
  }
}

