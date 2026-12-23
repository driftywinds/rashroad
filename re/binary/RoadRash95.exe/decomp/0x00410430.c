
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00410430(void)

{
  LSTATUS LVar1;
  HKEY local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_48 = (uint)DAT_005a68e1;
  local_44 = (uint)DAT_005a68e0;
  local_40 = DAT_0058e010;
  local_3c = (uint)DAT_0058e014;
  local_38 = DAT_0058e028;
  local_34 = (uint)DAT_0058e02c;
  local_30 = DAT_0058e040;
  local_2c = (uint)DAT_0058e044;
  local_28 = DAT_0058e058;
  local_24 = (uint)DAT_0058e05c;
  local_20 = DAT_0058e070;
  local_1c = (uint)DAT_0058e074;
  local_18 = DAT_0058e088;
  local_14 = (uint)DAT_0058e08c;
  local_10 = DAT_0058e0a0;
  local_c = (uint)DAT_0058e0a4;
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_4c,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(local_4c,"Mixer",0,3,(BYTE *)&local_48,0x40);
    RegSetValueExA(local_4c,"InRaceAudio",0,3,&DAT_005a292d,1);
    RegCloseKey(local_4c);
  }
  return;
}

