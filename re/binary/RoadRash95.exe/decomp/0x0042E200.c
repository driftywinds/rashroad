
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0042e200(void)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_98 [2];
  byte *local_90;
  undefined4 local_80;
  WPARAM local_7c;
  undefined4 local_78;
  byte *local_6c;
  byte *local_60;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 local_14;
  byte local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  cVar3 = thunk_FUN_00457450();
  if (cVar3 != '\0') {
    pbVar1 = (byte *)0x0;
    for (pbVar2 = DAT_005ac734; pbVar2 != (byte *)0x0; pbVar2 = *(byte **)(pbVar2 + 0x3c)) {
      pbVar4 = (byte *)&local_44;
      uVar6 = 0xc;
      pbVar5 = pbVar2;
      do {
        if (*(int *)pbVar5 != *(int *)pbVar4) {
          bVar7 = *pbVar5 < *pbVar4;
          if ((((*pbVar5 == *pbVar4) && (bVar7 = pbVar5[1] < pbVar4[1], pbVar5[1] == pbVar4[1])) &&
              (bVar7 = pbVar5[2] < pbVar4[2], pbVar5[2] == pbVar4[2])) &&
             (bVar7 = pbVar5[3] < pbVar4[3], pbVar5[3] == pbVar4[3])) {
            uVar6 = 0;
          }
          else {
            uVar6 = -(uint)bVar7 | 1;
          }
          goto LAB_0042e28c;
        }
        pbVar5 = pbVar5 + 4;
        pbVar4 = pbVar4 + 4;
        bVar7 = 3 < uVar6;
        uVar6 = uVar6 - 4;
      } while (bVar7);
      uVar6 = 0;
LAB_0042e28c:
      if (uVar6 == 0) {
        local_98[0] = 1;
        *(undefined4 *)pbVar2 = local_44;
        *(undefined4 *)(pbVar2 + 4) = uStack_40;
        *(undefined4 *)(pbVar2 + 8) = uStack_3c;
        *(undefined4 *)(pbVar2 + 0xc) = uStack_38;
        *(undefined4 *)(pbVar2 + 0x10) = local_34;
        *(undefined4 *)(pbVar2 + 0x14) = uStack_30;
        *(undefined4 *)(pbVar2 + 0x18) = uStack_2c;
        *(undefined4 *)(pbVar2 + 0x1c) = uStack_28;
        *(undefined4 *)(pbVar2 + 0x20) = local_24;
        *(undefined4 *)(pbVar2 + 0x24) = uStack_20;
        *(undefined4 *)(pbVar2 + 0x28) = uStack_1c;
        *(undefined4 *)(pbVar2 + 0x2c) = uStack_18;
        *(undefined8 *)(pbVar2 + 0x30) = local_14;
        pbVar2[0x38] = local_c;
        local_90 = pbVar2;
        local_7c = SendMessageA(DAT_005ac738,0x100d,0xffffffff,(LPARAM)local_98);
        if (local_7c == 0xffffffff) {
          return;
        }
        if (local_34._2_1_ != '\x03') {
          local_6c = pbVar2 + 0x25;
          local_80 = 1;
          local_78 = 0;
          SendMessageA(DAT_005ac738,0x1006,0,(LPARAM)&local_80);
          SendMessageA(DAT_005ac738,0x1015,local_7c,local_7c);
          return;
        }
        SendMessageA(DAT_005ac738,0x1008,local_7c,0);
        if (pbVar1 == (byte *)0x0) {
          DAT_005ac734 = (byte *)*(undefined4 *)(pbVar2 + 0x3c);
          thunk_FUN_004dd020(pbVar2);
          return;
        }
        *(undefined4 *)(pbVar1 + 0x3c) = *(undefined4 *)(pbVar2 + 0x3c);
        thunk_FUN_004dd020(pbVar2);
        return;
      }
      pbVar1 = pbVar2;
    }
    if (local_34._2_1_ != '\x03') {
      local_60 = (byte *)thunk_FUN_004bba30(0x40);
      if (local_60 != (byte *)0x0) {
        *(undefined4 *)local_60 = local_44;
        *(undefined4 *)(local_60 + 4) = uStack_40;
        *(undefined4 *)(local_60 + 8) = uStack_3c;
        *(undefined4 *)(local_60 + 0xc) = uStack_38;
        *(undefined4 *)(local_60 + 0x10) = local_34;
        *(undefined4 *)(local_60 + 0x14) = uStack_30;
        *(undefined4 *)(local_60 + 0x18) = uStack_2c;
        *(undefined4 *)(local_60 + 0x1c) = uStack_28;
        *(undefined4 *)(local_60 + 0x20) = local_24;
        *(undefined4 *)(local_60 + 0x24) = uStack_20;
        *(undefined4 *)(local_60 + 0x28) = uStack_1c;
        *(undefined4 *)(local_60 + 0x2c) = uStack_18;
        *(undefined8 *)(local_60 + 0x30) = local_14;
        local_60[0x38] = local_c;
        *(byte **)(local_60 + 0x3c) = DAT_005ac734;
        DAT_005ac734 = local_60;
      }
      local_6c = local_60 + 0x25;
      local_80 = 5;
      local_78 = 0;
      local_7c = 0;
      SendMessageA(DAT_005ac738,0x1007,0,(LPARAM)&local_80);
    }
  }
  return;
}

