
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00410320(HKEY param_1)

{
  LSTATUS LVar1;
  DWORD DStack_4c;
  BYTE aBStack_48 [4];
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(aBStack_48 + 0x44);
  DStack_4c = 0x40;
  LVar1 = RegQueryValueExA(param_1,"Mixer",(LPDWORD)0x0,(LPDWORD)0x0,aBStack_48,&DStack_4c);
  if (LVar1 == 0) {
    DAT_005a68e1 = aBStack_48[0];
    DAT_005a68e0 = uStack_44;
    DAT_0058e010 = uStack_40;
    DAT_0058e014 = uStack_3c;
    DAT_0058e028 = uStack_38;
    DAT_0058e02c = uStack_34;
    DAT_0058e040 = uStack_30;
    DAT_0058e044 = uStack_2c;
    DAT_0058e058 = uStack_28;
    DAT_0058e05c = uStack_24;
    DAT_0058e070 = uStack_20;
    DAT_0058e074 = uStack_1c;
    DAT_0058e088 = uStack_18;
    DAT_0058e08c = uStack_14;
    DAT_0058e0a0 = uStack_10;
    DAT_0058e0a4 = uStack_c;
  }
  return;
}

