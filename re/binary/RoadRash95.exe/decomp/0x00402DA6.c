
uint __fastcall thunk_FUN_004647c0(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 1;
  if (0xb < uVar1) {
    switch(param_1) {
    case 0x21:
      return 0xc;
    case 0x22:
      return 0xf;
    case 0x23:
      return 0xd;
    case 0x24:
      return 0xe;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
      return 0x10;
    case 0x29:
      return 6;
    case 0x2a:
      return 7;
    default:
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

