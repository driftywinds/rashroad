
void __fastcall FUN_0042d1b0(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_5c;
  WPARAM local_58;
  undefined4 local_54;
  byte *local_48;
  byte *local_3c;
  undefined4 local_20 [2];
  byte *local_18;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  pbVar4 = DAT_005ac734;
  do {
    if (pbVar4 == (byte *)0x0) {
      if (param_1[0x12] != 3) {
        local_3c = (byte *)thunk_FUN_004bba30(0x40);
        if (local_3c != (byte *)0x0) {
          iVar1 = *(int *)(param_1 + 4);
          iVar2 = *(int *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 0xc);
          *(int *)local_3c = *(int *)param_1;
          *(int *)(local_3c + 4) = iVar1;
          *(int *)(local_3c + 8) = iVar2;
          *(int *)(local_3c + 0xc) = iVar3;
          iVar1 = *(int *)(param_1 + 0x14);
          iVar2 = *(int *)(param_1 + 0x18);
          iVar3 = *(int *)(param_1 + 0x1c);
          *(int *)(local_3c + 0x10) = *(int *)(param_1 + 0x10);
          *(int *)(local_3c + 0x14) = iVar1;
          *(int *)(local_3c + 0x18) = iVar2;
          *(int *)(local_3c + 0x1c) = iVar3;
          iVar1 = *(int *)(param_1 + 0x24);
          iVar2 = *(int *)(param_1 + 0x28);
          iVar3 = *(int *)(param_1 + 0x2c);
          *(int *)(local_3c + 0x20) = *(int *)(param_1 + 0x20);
          *(int *)(local_3c + 0x24) = iVar1;
          *(int *)(local_3c + 0x28) = iVar2;
          *(int *)(local_3c + 0x2c) = iVar3;
          *(undefined8 *)(local_3c + 0x30) = *(undefined8 *)(param_1 + 0x30);
          local_3c[0x38] = param_1[0x38];
          *(byte **)(local_3c + 0x3c) = DAT_005ac734;
          DAT_005ac734 = local_3c;
        }
        local_48 = local_3c + 0x25;
        local_5c = 5;
        local_54 = 0;
        local_58 = 0;
        SendMessageA(DAT_005ac738,0x1007,0,(LPARAM)&local_5c);
      }
      return;
    }
    uVar7 = 0xc;
    pbVar5 = param_1;
    pbVar6 = pbVar4;
    do {
      if (*(int *)pbVar6 != *(int *)pbVar5) {
        bVar8 = *pbVar6 < *pbVar5;
        if ((((*pbVar6 == *pbVar5) && (bVar8 = pbVar6[1] < pbVar5[1], pbVar6[1] == pbVar5[1])) &&
            (bVar8 = pbVar6[2] < pbVar5[2], pbVar6[2] == pbVar5[2])) &&
           (bVar8 = pbVar6[3] < pbVar5[3], pbVar6[3] == pbVar5[3])) {
          uVar7 = 0;
        }
        else {
          uVar7 = -(uint)bVar8 | 1;
        }
        goto LAB_0042d21c;
      }
      pbVar6 = pbVar6 + 4;
      pbVar5 = pbVar5 + 4;
      bVar8 = 3 < uVar7;
      uVar7 = uVar7 - 4;
    } while (bVar8);
    uVar7 = 0;
LAB_0042d21c:
    if (uVar7 == 0) {
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0xc);
      local_20[0] = 1;
      *(int *)pbVar4 = *(int *)param_1;
      *(int *)(pbVar4 + 4) = iVar1;
      *(int *)(pbVar4 + 8) = iVar2;
      *(int *)(pbVar4 + 0xc) = iVar3;
      iVar1 = *(int *)(param_1 + 0x14);
      iVar2 = *(int *)(param_1 + 0x18);
      iVar3 = *(int *)(param_1 + 0x1c);
      *(int *)(pbVar4 + 0x10) = *(int *)(param_1 + 0x10);
      *(int *)(pbVar4 + 0x14) = iVar1;
      *(int *)(pbVar4 + 0x18) = iVar2;
      *(int *)(pbVar4 + 0x1c) = iVar3;
      iVar1 = *(int *)(param_1 + 0x24);
      iVar2 = *(int *)(param_1 + 0x28);
      iVar3 = *(int *)(param_1 + 0x2c);
      *(int *)(pbVar4 + 0x20) = *(int *)(param_1 + 0x20);
      *(int *)(pbVar4 + 0x24) = iVar1;
      *(int *)(pbVar4 + 0x28) = iVar2;
      *(int *)(pbVar4 + 0x2c) = iVar3;
      *(undefined8 *)(pbVar4 + 0x30) = *(undefined8 *)(param_1 + 0x30);
      pbVar4[0x38] = param_1[0x38];
      local_18 = pbVar4;
      local_58 = SendMessageA(DAT_005ac738,0x100d,0xffffffff,(LPARAM)local_20);
      if (local_58 == 0xffffffff) {
        return;
      }
      if (param_1[0x12] != 3) {
        local_48 = pbVar4 + 0x25;
        local_5c = 1;
        local_54 = 0;
        SendMessageA(DAT_005ac738,0x1006,0,(LPARAM)&local_5c);
        SendMessageA(DAT_005ac738,0x1015,local_58,local_58);
        return;
      }
      SendMessageA(DAT_005ac738,0x1008,local_58,0);
      if (local_8 == (byte *)0x0) {
        DAT_005ac734 = (byte *)*(int *)(pbVar4 + 0x3c);
        thunk_FUN_004dd020(pbVar4);
        return;
      }
      *(int *)(local_8 + 0x3c) = *(int *)(pbVar4 + 0x3c);
      thunk_FUN_004dd020(pbVar4);
      return;
    }
    local_8 = pbVar4;
    pbVar4 = *(byte **)(pbVar4 + 0x3c);
  } while( true );
}

