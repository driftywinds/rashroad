
undefined4 __fastcall FUN_00471f30(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  int local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  undefined1 local_c [7];
  char local_5;
  
  local_10 = param_2;
  puVar1 = (undefined4 *)thunk_FUN_0042adf0();
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[7] = 1;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  thunk_FUN_00472850(0,0);
  thunk_FUN_00472850(1,0);
  thunk_FUN_00472eb0(1);
  *(undefined4 *)(local_18 + 0x14) = 0x5100;
  local_5 = '\0';
  thunk_FUN_00472eb0(local_10 >> 0x1f);
  local_10 = local_10 << 8;
  iVar5 = 0;
  do {
    local_1c = iVar5;
    thunk_FUN_00471160();
    iVar2 = iVar5;
    if ((local_5 == '\0') && (0xff < (int)puVar1[6])) {
      iVar3 = puVar1[0x38];
      iVar4 = 0;
      if (iVar3 < 0x5248494d) {
        if ((iVar3 == 0x5248494c) || (iVar3 == 0x52424c44)) {
          thunk_FUN_00473290(local_34,local_c);
          thunk_FUN_00473290(local_3c,local_c);
          iVar4 = local_2c + local_20;
        }
        else if (iVar3 == 0x52445744) goto LAB_00472072;
      }
      else if (iVar3 == 0x524d544e) {
LAB_00472072:
        thunk_FUN_00473290(local_34,local_c);
        thunk_FUN_00473290(local_3c,local_c);
        iVar2 = thunk_FUN_0046f920();
        iVar3 = thunk_FUN_0046f920();
        iVar4 = iVar2 + iVar3 + local_20 + local_2c;
        iVar2 = local_1c;
      }
      if (iVar4 + 0x100 <= (int)puVar1[6]) {
        local_5 = '\x01';
        local_14 = iVar5;
      }
    }
    iVar5 = iVar5 + 1;
    if (0x50 < iVar5) {
      if (local_5 != '\0') {
        iVar2 = local_14;
      }
      puVar1[0x104] = iVar2;
      *(undefined4 **)(local_18 + 0x1c) = puVar1;
      *(int *)(local_18 + 0x14) = iVar5 * 0x100;
      return 1;
    }
  } while( true );
}

