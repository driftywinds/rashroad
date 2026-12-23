
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00410320(HKEY param_1)

{
  LSTATUS LVar1;
  DWORD local_4c;
  BYTE local_48 [4];
  undefined1 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_48 + 0x44);
  local_4c = 0x40;
  LVar1 = RegQueryValueExA(param_1,"Mixer",(LPDWORD)0x0,(LPDWORD)0x0,local_48,&local_4c);
  if (LVar1 == 0) {
    DAT_005a68e1 = local_48[0];
    DAT_005a68e0 = local_44;
    DAT_0058e010 = local_40;
    DAT_0058e014 = local_3c;
    DAT_0058e028 = local_38;
    DAT_0058e02c = local_34;
    DAT_0058e040 = local_30;
    DAT_0058e044 = local_2c;
    DAT_0058e058 = local_28;
    DAT_0058e05c = local_24;
    DAT_0058e070 = local_20;
    DAT_0058e074 = local_1c;
    DAT_0058e088 = local_18;
    DAT_0058e08c = local_14;
    DAT_0058e0a0 = local_10;
    DAT_0058e0a4 = local_c;
  }
  return;
}

