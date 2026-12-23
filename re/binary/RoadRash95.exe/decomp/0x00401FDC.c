
char * __fastcall thunk_FUN_00435e90(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  if (0x122 < iVar1) {
    return (char *)0x0;
  }
  if (iVar1 == 0x122) {
    bVar4 = param_1 == 0xc;
LAB_0043602e:
    if (bVar4) {
      uVar2 = thunk_FUN_004975d1();
      pcVar3 = "Postcard/RestA";
      if ((uVar2 & 1) == 0) {
        pcVar3 = "Postcard/RestB";
      }
      return pcVar3;
    }
  }
  else {
    switch(iVar1) {
    case 6:
      bVar4 = param_1 == 10;
      goto LAB_0043602e;
    case 8:
      if (param_1 == 0xf) {
        return "Street/Home";
      }
      break;
    case 0xd:
      if (param_1 == 0xc) {
LAB_00435f8a:
        return "Postcard/Klub";
      }
      break;
    case 0x10:
      pcVar3 = "Postcard/QCity";
      if ((DAT_006041a3 & 1) == 0) {
        pcVar3 = "Postcard/City";
      }
      return pcVar3;
    case 0x11:
      if ((DAT_006041a3 & 2) == 0) {
        pcVar3 = "Postcard/SierraR";
        if (DAT_005cd47d == '\0') {
          pcVar3 = "Postcard/Sierra";
        }
        return pcVar3;
      }
      pcVar3 = "Postcard/QSierraR";
      if (DAT_005cd47d == '\0') {
        pcVar3 = "Postcard/QSierra";
      }
      return pcVar3;
    case 0x12:
      pcVar3 = "Postcard/QPenin";
      if ((DAT_006041a3 & 4) == 0) {
        pcVar3 = "Postcard/Penin";
      }
      return pcVar3;
    case 0x13:
      pcVar3 = "Postcard/QNapa";
      if ((DAT_006041a3 & 8) == 0) {
        pcVar3 = "Postcard/Napa";
      }
      return pcVar3;
    case 0x14:
      pcVar3 = "Postcard/QPCH";
      if ((DAT_006041a3 & 0x10) == 0) {
        pcVar3 = "Postcard/PCH";
      }
      return pcVar3;
    case 0x20:
      return "Chars/Axle-N";
    case 0x21:
      return "Chars/Bose-N";
    case 0x22:
      return "Chars/Cydney-N";
    case 0x23:
      return "Chars/Jon-N";
    case 0x24:
      return "Chars/Pearl-N";
    case 0x25:
      return "Chars/Rhonda-N";
    case 0x26:
      return "Chars/Jim-N";
    case 0x27:
      return "Chars/Mike-N";
    case 0x30:
      if (param_1 == 0x1c) goto LAB_00435f8a;
      if (param_1 == 0xf) {
        return "Street/Klub";
      }
      break;
    case 0x32:
      return "Street/Olley";
    case 0x5a:
      if (param_1 == 0x16) {
        return "Showroom/Rat/Bikes";
      }
      if (param_1 == 0x17) {
        return "Showroom/Sport/Bikes";
      }
      if (param_1 == 0x18) {
        return "Showroom/Super/Bikes";
      }
      break;
    case 0x60:
      return "Showroom/Rat/Banzai";
    case 0x61:
      return "Showroom/Rat/Corsair";
    case 0x62:
      return "Showroom/Rat/Kamikaze";
    case 99:
      return "Showroom/Rat/Perro";
    case 100:
      return "Showroom/Rat/Killer";
    case 0x65:
      return "Showroom/Sport/Diablo";
    case 0x66:
      return "Showroom/Sport/Kamikaze";
    case 0x67:
      return "Showroom/Sport/Stiletto";
    case 0x68:
      return "Showroom/Sport/DMG";
    case 0x69:
      return "Showroom/Sport/Perro";
    case 0x6a:
      return "Showroom/Super/Banzai";
    case 0x6b:
      return "Showroom/Super/Diablo";
    case 0x6c:
      return "Showroom/Super/Stiletto";
    case 0x6d:
      return "Showroom/Super/Corsair";
    case 0x6e:
      return "Showroom/Super/Kamikaze";
    }
  }
  return (char *)0x0;
}

