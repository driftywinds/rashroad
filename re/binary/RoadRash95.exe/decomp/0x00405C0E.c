
undefined4 __fastcall thunk_FUN_00471f30(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [8];
  int iStack_2c;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  undefined1 auStack_c [7];
  char cStack_5;
  
  uStack_10 = param_2;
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
  *(undefined4 *)(iStack_18 + 0x14) = 0x5100;
  cStack_5 = '\0';
  thunk_FUN_00472eb0(uStack_10 >> 0x1f);
  uStack_10 = uStack_10 << 8;
  iVar5 = 0;
  do {
    iStack_1c = iVar5;
    thunk_FUN_00471160();
    iVar2 = iVar5;
    if ((cStack_5 == '\0') && (0xff < (int)puVar1[6])) {
      iVar3 = puVar1[0x38];
      iVar4 = 0;
      if (iVar3 < 0x5248494d) {
        if ((iVar3 == 0x5248494c) || (iVar3 == 0x52424c44)) {
          thunk_FUN_00473290(auStack_34,auStack_c);
          thunk_FUN_00473290(auStack_3c,auStack_c);
          iVar4 = iStack_2c + iStack_20;
        }
        else if (iVar3 == 0x52445744) goto LAB_00472072;
      }
      else if (iVar3 == 0x524d544e) {
LAB_00472072:
        thunk_FUN_00473290(auStack_34,auStack_c);
        thunk_FUN_00473290(auStack_3c,auStack_c);
        iVar2 = thunk_FUN_0046f920();
        iVar3 = thunk_FUN_0046f920();
        iVar4 = iVar2 + iVar3 + iStack_20 + iStack_2c;
        iVar2 = iStack_1c;
      }
      if (iVar4 + 0x100 <= (int)puVar1[6]) {
        cStack_5 = '\x01';
        iStack_14 = iVar5;
      }
    }
    iVar5 = iVar5 + 1;
    if (0x50 < iVar5) {
      if (cStack_5 != '\0') {
        iVar2 = iStack_14;
      }
      puVar1[0x104] = iVar2;
      *(undefined4 **)(iStack_18 + 0x1c) = puVar1;
      *(int *)(iStack_18 + 0x14) = iVar5 * 0x100;
      return 1;
    }
  } while( true );
}

