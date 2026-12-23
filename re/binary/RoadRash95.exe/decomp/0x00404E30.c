
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

void thunk_FUN_004dcce4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [24];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  puVar2 = (undefined4 *)auStack_20;
  uStack_8 = 0;
  if (DAT_005a5b90 != -1) {
    iStack_24 = DAT_005a5b90;
    puVar2 = &uStack_28;
    uStack_28 = 0x4dcd04;
    iVar1 = thunk_FUN_004e59fa();
    if (iVar1 != 0) {
      if (iVar1 == -1) goto LAB_004dcd1c;
      goto LAB_004dcd0d;
    }
  }
  *(undefined4 *)((int)puVar2 + -4) = 0x4dcd18;
  iVar1 = thunk_FUN_004dc99f();
  if (iVar1 == 0) {
LAB_004dcd1c:
                    /* WARNING: Subroutine does not return */
    *(undefined **)((int)puVar2 + -4) = &UNK_004dcd21;
    FUN_00404804();
  }
LAB_004dcd0d:
  *(undefined4 *)((int)puVar2 + -4) = 0x4dcd12;
  return;
}

