
char * __fastcall thunk_FUN_00436460(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  switch(param_2) {
  case 7:
    return "Credits";
  default:
    iVar3 = thunk_FUN_004975d1();
    uVar4 = iVar3 % 6 + 1;
    if (uVar4 == 0) {
      if (DAT_005aff5c == '\x06') {
        uVar4 = 1;
      }
      else {
        uVar4 = (uint)(byte)(DAT_005aff5c + 1);
      }
    }
    break;
  case 9:
    return "Main";
  case 10:
  case 0xc:
  case 0x1c:
    return "Postcard";
  case 0xb:
    return "Chars/ManoMano";
  case 0xf:
    return "Street";
  case 0x15:
    return "Olleys";
  case 0x19:
    switch((char *)(param_3 + -0x80)) {
    case (char *)0x0:
      return "Bikes/Rat/Banzai";
    case (char *)0x1:
      return "Bikes/Rat/Corsair";
    case (char *)0x2:
      return "Bikes/Rat/Kamikaze";
    case (char *)0x3:
      return "Bikes/Rat/Perro";
    case (char *)0x4:
      return "Bikes/Rat/Killer";
    case (char *)0x5:
      return "Bikes/Sport/Diablo";
    case (char *)0x6:
      return "Bikes/Sport/Kamikaze";
    case (char *)0x7:
      return "Bikes/Sport/Stiletto";
    case (char *)0x8:
      return "Bikes/Sport/DMG";
    case (char *)0x9:
      return "Bikes/Sport/Perro";
    case (char *)0xa:
      return "Bikes/Super/Banzai";
    case (char *)0xb:
      return "Bikes/Super/Diablo";
    case (char *)0xc:
      return "Bikes/Super/Stiletto";
    case (char *)0xd:
      return "Bikes/Super/Corsair";
    case (char *)0xe:
      return "Bikes/Super/Kamikaze";
    default:
      return (char *)(param_3 + -0x80);
    }
  case 0x1a:
    return "Panzer";
  case 0x1b:
    if (param_1 == 0x1a) {
      DAT_005aff5d = '\x01' << (DAT_006041a1 - 1U & 0x1f);
    }
    do {
      uVar4 = thunk_FUN_004975d1();
      uVar4 = uVar4 & 0x80000007;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
    } while (((uint)DAT_005aff5d & 1 << ((byte)uVar4 & 0x1f)) != 0);
    DAT_005aff5d = DAT_005aff5d | (byte)(1 << (uVar4 & 0x1f));
    cVar1 = thunk_FUN_0043ac10();
    uVar2 = thunk_FUN_004332e0((int)cVar1);
    thunk_FUN_00411350(&DAT_005aff60,"Chars/%s-%c",uVar2);
    return &DAT_005aff60;
  }
  DAT_005aff5c = (char)uVar4;
  switch(param_2) {
  case 8:
    pcVar5 = "Chars/%s-F";
    uVar4 = thunk_FUN_004332e0();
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
    pcVar5 = "Restroom/Rest%d";
    uVar4 = (uint)DAT_005aff5c;
    break;
  case 0x1d:
    pcVar5 = "Results/Wreck%d";
    uVar4 = (uint)DAT_005aff5c;
    break;
  case 0x1e:
    pcVar5 = "Results/Bust%d";
    uVar4 = (uint)DAT_005aff5c;
    break;
  case 0x1f:
    if ((DAT_006041a2 == 4) && (DAT_006041a3 == '\x1f')) {
      return "Results/Finale";
    }
    pcVar5 = "Results/Win%d";
    uVar4 = (uint)DAT_005aff5c;
    break;
  case 0x20:
    pcVar5 = "Results/Lose%d";
    uVar4 = (uint)DAT_005aff5c;
    break;
  case 0x21:
    uVar4 = (uint)DAT_006041a2;
    pcVar5 = "Results/Level%d";
  }
  thunk_FUN_00411350(&DAT_005afe58,pcVar5,uVar4);
  return &DAT_005afe58;
}

