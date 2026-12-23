
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0045fe20(void)

{
  char cVar1;
  LSTATUS LVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  DWORD local_114;
  HKEY local_110;
  DWORD local_10c;
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,1,&local_110)
  ;
  if (LVar2 != 0) {
    pcVar4 = (char *)thunk_FUN_0043ff90();
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar5[(int)(local_108 + (-1 - (int)pcVar4))] = cVar1;
    } while (cVar1 != '\0');
    uVar6 = thunk_FUN_0043ff90(local_108);
    thunk_FUN_00458a30(uVar6);
    return 0;
  }
  local_114 = 0x100;
  LVar2 = RegQueryValueExA(local_110,"Path",(LPDWORD)0x0,(LPDWORD)0x0,&DAT_006041c0,&local_114);
  if (LVar2 == 0) {
    puVar3 = (undefined1 *)thunk_FUN_0048ae80(&DAT_006041c0,0x2f);
    while (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0x5c;
      puVar3 = (undefined1 *)thunk_FUN_0048ae80(&DAT_006041c0,0x2f);
    }
    if (*(char *)((int)&DAT_006041be + local_114) == '\\') {
      *(undefined1 *)((int)&DAT_006041be + local_114) = 0;
    }
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"HiRes",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292a,&local_10c);
  if (DAT_005a292a != '\0') {
    DAT_005a292a = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"Inset",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd47c,&local_10c);
  if (DAT_005cd47c != '\0') {
    DAT_005cd47c = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"HiResBikers",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292b,
                   &local_10c);
  if (DAT_005a292b != '\0') {
    DAT_005a292b = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"HiResCars",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292c,&local_10c)
  ;
  if (DAT_005a292c != '\0') {
    DAT_005a292c = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"AlternateArtwork",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd47d,
                   &local_10c);
  if (DAT_005cd47d != '\0') {
    DAT_005cd47d = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"OpponentList",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292e,
                   &local_10c);
  if (DAT_005a292e != '\0') {
    DAT_005a292e = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"MiniDash",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005ac1d0,&local_10c);
  if (DAT_005ac1d0 < '\x03') {
    if (DAT_005ac1d0 < '\0') {
      DAT_005ac1d0 = '\0';
    }
  }
  else {
    DAT_005ac1d0 = '\x02';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"ChatState",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a24e8,&local_10c)
  ;
  if (DAT_005a24e8 < '\x03') {
    if (DAT_005a24e8 < '\0') {
      DAT_005a24e8 = '\0';
    }
  }
  else {
    DAT_005a24e8 = '\x02';
  }
  local_10c = 4;
  RegQueryValueExA(local_110,"VideoMode",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a2930,&local_10c)
  ;
  if (DAT_005a2930 < 4) {
    if (DAT_005a2930 < 0) {
      DAT_005a2930 = 0;
    }
  }
  else {
    DAT_005a2930 = 3;
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"InRaceAudio",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292d,
                   &local_10c);
  if (DAT_005a292d != '\0') {
    DAT_005a292d = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"Vibration",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a29d4,&local_10c)
  ;
  if (DAT_005a29d4 != '\0') {
    DAT_005a29d4 = '\x01';
  }
  local_10c = 1;
  RegQueryValueExA(local_110,"Windowed",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd47a,&local_10c);
  if (DAT_005cd47a != '\0') {
    DAT_005cd47a = '\x01';
  }
  local_10c = 0x14;
  RegQueryValueExA(local_110,"Name",(LPDWORD)0x0,(LPDWORD)0x0,&DAT_006041ac,&local_10c);
  local_10c = 4;
  RegQueryValueExA(local_110,"Group",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd490,&local_10c);
  if (DAT_005cd490 < 6) {
    if (DAT_005cd490 < 0) {
      DAT_005cd490 = 0;
    }
  }
  else {
    DAT_005cd490 = 5;
  }
  local_10c = 4;
  RegQueryValueExA(local_110,"Track",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd498,&local_10c);
  if (DAT_005cd498 < 0xe) {
    if (DAT_005cd498 < 0) {
      DAT_005cd498 = 0;
    }
  }
  else {
    DAT_005cd498 = 0xd;
  }
  thunk_FUN_00410320();
  thunk_FUN_00440f50();
  thunk_FUN_004209a0();
  local_10c = 1;
  RegQueryValueExA(local_110,"CheckDialup",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a293e,
                   &local_10c);
  if (DAT_005a293e != '\0') {
    DAT_005a293e = '\x01';
  }
  RegCloseKey(local_110);
  LVar2 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_110,(LPDWORD)0x0);
  if (LVar2 == 0) {
    local_10c = 1;
    RegQueryValueExA(local_110,"HiRes",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292a,&local_10c);
    if (DAT_005a292a != '\0') {
      DAT_005a292a = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"Inset",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd47c,&local_10c);
    if (DAT_005cd47c != '\0') {
      DAT_005cd47c = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"HiResBikers",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292b,
                     &local_10c);
    if (DAT_005a292b != '\0') {
      DAT_005a292b = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"HiResCars",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292c,
                     &local_10c);
    if (DAT_005a292c != '\0') {
      DAT_005a292c = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"AlternateArtwork",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd47d,
                     &local_10c);
    if (DAT_005cd47d != '\0') {
      DAT_005cd47d = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"OpponentList",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292e,
                     &local_10c);
    if (DAT_005a292e != '\0') {
      DAT_005a292e = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"MiniDash",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005ac1d0,&local_10c
                    );
    if (DAT_005ac1d0 < '\x03') {
      if (DAT_005ac1d0 < '\0') {
        DAT_005ac1d0 = '\0';
      }
    }
    else {
      DAT_005ac1d0 = '\x02';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"ChatState",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a24e8,
                     &local_10c);
    if (DAT_005a24e8 < '\x03') {
      if (DAT_005a24e8 < '\0') {
        DAT_005a24e8 = '\0';
      }
    }
    else {
      DAT_005a24e8 = '\x02';
    }
    local_10c = 4;
    RegQueryValueExA(local_110,"VideoMode",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a2930,
                     &local_10c);
    if (DAT_005a2930 < 4) {
      if (DAT_005a2930 < 0) {
        DAT_005a2930 = 0;
      }
    }
    else {
      DAT_005a2930 = 3;
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"InRaceAudio",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a292d,
                     &local_10c);
    if (DAT_005a292d != '\0') {
      DAT_005a292d = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"Vibration",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a29d4,
                     &local_10c);
    if (DAT_005a29d4 != '\0') {
      DAT_005a29d4 = '\x01';
    }
    local_10c = 1;
    RegQueryValueExA(local_110,"Windowed",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd47a,&local_10c
                    );
    if (DAT_005cd47a != '\0') {
      DAT_005cd47a = '\x01';
    }
    local_10c = 0x14;
    RegQueryValueExA(local_110,"Name",(LPDWORD)0x0,(LPDWORD)0x0,&DAT_006041ac,&local_10c);
    local_10c = 4;
    RegQueryValueExA(local_110,"Group",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd490,&local_10c);
    if (DAT_005cd490 < 6) {
      if (DAT_005cd490 < 0) {
        DAT_005cd490 = 0;
      }
    }
    else {
      DAT_005cd490 = 5;
    }
    local_10c = 4;
    RegQueryValueExA(local_110,"Track",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005cd498,&local_10c);
    if (DAT_005cd498 < 0xe) {
      if (DAT_005cd498 < 0) {
        DAT_005cd498 = 0;
      }
    }
    else {
      DAT_005cd498 = 0xd;
    }
    thunk_FUN_00410320();
    thunk_FUN_00440f50();
    thunk_FUN_004209a0();
    local_10c = 1;
    RegQueryValueExA(local_110,"CheckDialup",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_005a293e,
                     &local_10c);
    if (DAT_005a293e != '\0') {
      DAT_005a293e = '\x01';
    }
    RegCloseKey(local_110);
  }
  if (DAT_005cd47c == '\0') {
    DAT_005a292a = '\x01';
  }
  return 1;
}

