
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0044f070(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_80 [4];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_80 + 0x7c);
  local_7c = param_1[0x8f];
  iVar1 = param_1[0x8e];
  iVar2 = param_1[5];
  iVar3 = param_1[6];
  if ((*(int *)(iVar1 + 0x4c) < DAT_00591c08 * 0x10000) &&
     (*(int *)(iVar1 + 0x4c) != *(int *)(iVar2 + 0x4c))) {
    local_70 = *(int *)(iVar2 + 0x20) * 0xc;
    local_78 = *(int *)(iVar1 + 0x20) * 0xc;
    if ((*(char *)(param_1[0x89] + 0x1c) == '\x02') && (0x18 < *(int *)(param_1[0x89] + 0x24))) {
      local_74 = local_78 / 2;
      local_48 = *(int *)(iVar1 + 0x58) - local_74;
      local_44 = *(undefined4 *)(iVar1 + 0x4c);
      local_40 = local_48 + local_78;
      local_6c = local_70 / 2;
      local_30 = *(int *)(iVar2 + 0x58) - local_6c;
      local_34 = *(undefined4 *)(iVar2 + 0x4c);
      local_38 = local_30 + local_70;
      local_3c = local_44;
      local_2c = local_34;
      if (*(int *)(iVar2 + 0x18) < 0xd3) {
        FUN_0044edf0(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xe4),
                     *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xe4),local_80,0xc);
      }
      local_18 = local_6c + *(int *)(iVar3 + 0x50);
      local_20 = local_74 + *(int *)(local_7c + 0x50);
      local_74 = *(undefined4 *)(local_7c + 0x4c);
      local_28 = local_20 - local_78;
      local_10 = local_18 - local_70;
      local_6c = *(int *)(iVar3 + 0x4c);
      local_24 = local_74;
      local_1c = local_74;
      local_14 = local_6c;
      local_c = local_6c;
      if (*(int *)(iVar3 + 0x18) < 0xd3) {
        FUN_0044edf0(*(int *)(*(int *)(iVar3 + 0xc) + 0xe0) + -0xc,
                     *(int *)(*(int *)(local_7c + 0xc) + 0xe0) + -0xc,local_80,0xc);
      }
      local_64 = local_3c;
      local_68 = local_40;
      local_4c = local_34;
      local_50 = local_38;
      local_60 = local_28;
      local_5c = local_24;
      local_58 = local_10;
      local_54 = local_c;
      thunk_FUN_0046d450();
      thunk_FUN_0046d450();
    }
    else {
      local_6c = *param_1;
      if (*(int *)(local_6c + 0x2c) == 4) {
        local_28 = *(int *)(iVar2 + 0x34);
        local_24 = *(undefined4 *)(iVar2 + 0x28);
        local_20 = *(int *)(iVar3 + 0x30);
        local_1c = *(undefined4 *)(iVar3 + 0x28);
      }
      else {
        local_28 = *(int *)(iVar1 + 0x58) - local_78 / 2;
        local_24 = *(undefined4 *)(iVar1 + 0x4c);
        local_20 = *(int *)(local_7c + 0x50) + local_78 / 2;
        local_1c = *(undefined4 *)(local_7c + 0x4c);
      }
      local_c = *(int *)(iVar2 + 0x4c);
      local_18 = *(int *)(iVar3 + 0x50) + local_70 / 2;
      local_14 = *(int *)(iVar3 + 0x4c);
      local_10 = *(int *)(iVar2 + 0x58) - local_70 / 2;
      if (*(int *)(iVar2 + 0x18) < 0xd3) {
        FUN_0044edf0(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xe4),
                     *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xe4),local_80,
                     *(undefined4 *)(local_6c + 0x24));
      }
    }
    thunk_FUN_0046d450();
  }
  return;
}

