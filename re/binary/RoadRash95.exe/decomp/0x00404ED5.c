
char * __fastcall thunk_FUN_004352f0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  
  if (param_3 == 0) {
    if (DAT_005aff5c == '\x06') {
      param_3 = 1;
    }
    else {
      param_3 = (uint)(byte)(DAT_005aff5c + 1);
    }
  }
  DAT_005aff5c = (char)param_3;
  switch(param_2) {
  case 8:
    pcVar2 = "Chars/%s-F";
    uVar1 = thunk_FUN_004332e0();
    break;
  default:
    return (char *)0x0;
  case 0x10:
    if (param_1 == 0x11) {
      return (char *)0x0;
    }
    if (param_1 == 0x12) {
      return (char *)0x0;
    }
    if (param_1 == 0x13) {
      return (char *)0x0;
    }
    pcVar2 = "Restroom/Rest%d";
    uVar1 = (uint)DAT_005aff5c;
    break;
  case 0x1d:
    pcVar2 = "Results/Wreck%d";
    uVar1 = (uint)DAT_005aff5c;
    break;
  case 0x1e:
    pcVar2 = "Results/Bust%d";
    uVar1 = (uint)DAT_005aff5c;
    break;
  case 0x1f:
    if ((DAT_006041a2 == 4) && (DAT_006041a3 == '\x1f')) {
      return "Results/Finale";
    }
    pcVar2 = "Results/Win%d";
    uVar1 = (uint)DAT_005aff5c;
    break;
  case 0x20:
    pcVar2 = "Results/Lose%d";
    uVar1 = (uint)DAT_005aff5c;
    break;
  case 0x21:
    uVar1 = (uint)DAT_006041a2;
    pcVar2 = "Results/Level%d";
  }
  thunk_FUN_00411350(&DAT_005afe58,pcVar2,uVar1);
  return &DAT_005afe58;
}

