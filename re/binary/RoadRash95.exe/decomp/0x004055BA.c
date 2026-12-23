
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0044f070(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [4];
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_80 + 0x7c);
  iStack_7c = param_1[0x8f];
  iVar1 = param_1[0x8e];
  iVar2 = param_1[5];
  iVar3 = param_1[6];
  if ((*(int *)(iVar1 + 0x4c) < DAT_00591c08 * 0x10000) &&
     (*(int *)(iVar1 + 0x4c) != *(int *)(iVar2 + 0x4c))) {
    iStack_70 = *(int *)(iVar2 + 0x20) * 0xc;
    iStack_78 = *(int *)(iVar1 + 0x20) * 0xc;
    if ((*(char *)(param_1[0x89] + 0x1c) == '\x02') && (0x18 < *(int *)(param_1[0x89] + 0x24))) {
      iStack_74 = iStack_78 / 2;
      iStack_48 = *(int *)(iVar1 + 0x58) - iStack_74;
      uStack_44 = *(undefined4 *)(iVar1 + 0x4c);
      iStack_40 = iStack_48 + iStack_78;
      iStack_6c = iStack_70 / 2;
      iStack_30 = *(int *)(iVar2 + 0x58) - iStack_6c;
      uStack_34 = *(undefined4 *)(iVar2 + 0x4c);
      iStack_38 = iStack_30 + iStack_70;
      uStack_3c = uStack_44;
      uStack_2c = uStack_34;
      if (*(int *)(iVar2 + 0x18) < 0xd3) {
        FUN_0044edf0(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xe4),
                     *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xe4),auStack_80,0xc);
      }
      iStack_18 = iStack_6c + *(int *)(iVar3 + 0x50);
      iStack_20 = iStack_74 + *(int *)(iStack_7c + 0x50);
      iStack_74 = *(undefined4 *)(iStack_7c + 0x4c);
      iStack_28 = iStack_20 - iStack_78;
      iStack_10 = iStack_18 - iStack_70;
      iStack_6c = *(int *)(iVar3 + 0x4c);
      uStack_24 = iStack_74;
      uStack_1c = iStack_74;
      iStack_14 = iStack_6c;
      iStack_c = iStack_6c;
      if (*(int *)(iVar3 + 0x18) < 0xd3) {
        FUN_0044edf0(*(int *)(*(int *)(iVar3 + 0xc) + 0xe0) + -0xc,
                     *(int *)(*(int *)(iStack_7c + 0xc) + 0xe0) + -0xc,auStack_80,0xc);
      }
      uStack_64 = uStack_3c;
      iStack_68 = iStack_40;
      uStack_4c = uStack_34;
      iStack_50 = iStack_38;
      iStack_60 = iStack_28;
      uStack_5c = uStack_24;
      iStack_58 = iStack_10;
      iStack_54 = iStack_c;
      thunk_FUN_0046d450();
      thunk_FUN_0046d450();
    }
    else {
      iStack_6c = *param_1;
      if (*(int *)(iStack_6c + 0x2c) == 4) {
        iStack_28 = *(int *)(iVar2 + 0x34);
        uStack_24 = *(undefined4 *)(iVar2 + 0x28);
        iStack_20 = *(int *)(iVar3 + 0x30);
        uStack_1c = *(undefined4 *)(iVar3 + 0x28);
      }
      else {
        iStack_28 = *(int *)(iVar1 + 0x58) - iStack_78 / 2;
        uStack_24 = *(undefined4 *)(iVar1 + 0x4c);
        iStack_20 = *(int *)(iStack_7c + 0x50) + iStack_78 / 2;
        uStack_1c = *(undefined4 *)(iStack_7c + 0x4c);
      }
      iStack_c = *(int *)(iVar2 + 0x4c);
      iStack_18 = *(int *)(iVar3 + 0x50) + iStack_70 / 2;
      iStack_14 = *(int *)(iVar3 + 0x4c);
      iStack_10 = *(int *)(iVar2 + 0x58) - iStack_70 / 2;
      if (*(int *)(iVar2 + 0x18) < 0xd3) {
        FUN_0044edf0(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xe4),
                     *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xe4),auStack_80,
                     *(undefined4 *)(iStack_6c + 0x24));
      }
    }
    thunk_FUN_0046d450();
  }
  return;
}

