
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_0045eac0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = DAT_005cd450;
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  uVar2 = thunk_FUN_0045eec0();
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  iVar1 = DAT_005cd44c;
  iVar5 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  puVar6 = (undefined4 *)(DAT_005cd44c + 0x10);
  *(undefined4 **)(DAT_005cd44c + 0xc) = puVar6;
  if (0 < *(int *)(iVar1 + 8)) {
    do {
      if (puVar6[1] != 0) {
        puVar6[1] = puVar6[1] + iVar1;
      }
      if (puVar6[2] != 0) {
        puVar6[2] = puVar6[2] + iVar1;
      }
      if (puVar6[3] != 0) {
        puVar6[3] = puVar6[3] + iVar1;
      }
      thunk_FUN_00465ca0(&uStack_1c);
      piVar3 = puVar6 + 4;
      iVar4 = 9;
      do {
        if (*piVar3 != 0) {
          *piVar3 = *piVar3 + iVar1;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar5 = iVar5 + 1;
      puVar6[0xc] = iVar5;
      *puVar6 = *(undefined4 *)(puVar6[1] + 8);
      puVar6 = puVar6 + 0xd;
    } while (iVar5 < *(int *)(iVar1 + 8));
  }
  thunk_FUN_00465f40();
  _DAT_005cd45c = 0;
  thunk_FUN_0045f3c0();
  return *(undefined4 *)(DAT_005cd450 + 0x10);
}

