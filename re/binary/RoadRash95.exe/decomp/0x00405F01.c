
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

int thunk_FUN_004dcd37(void)

{
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [24];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0x4dcd43;
  puVar5 = (undefined4 *)auStack_20;
  if (DAT_005d62a8 != '\0') {
    uStack_8 = 0;
    if (DAT_005a5b90 != -1) {
      iStack_24 = DAT_005a5b90;
      puVar5 = &uStack_28;
      uStack_28 = 0x4dcd60;
      iVar1 = thunk_FUN_004e59ea();
      if (iVar1 != 0) {
        if (iVar1 == -1) {
          iVar1 = 0;
        }
        goto LAB_004dcdb6;
      }
    }
    *(undefined4 *)((int)puVar5 + -4) = 0x4dcd75;
    iVar1 = thunk_FUN_004dc99f();
    goto LAB_004dcdb6;
  }
  piVar3 = &iStack_24;
  iStack_24 = 0x4dcd7f;
  DVar2 = GetLastError();
  uStack_8 = 1;
  if (DAT_005a5b90 == -1) {
LAB_004dcda8:
    *(undefined4 *)((int)piVar3 + -4) = 0x4dcdad;
    iVar1 = thunk_FUN_004dc99f();
  }
  else {
    piVar3[-1] = DAT_005a5b90;
    piVar4 = piVar3 + -2;
    piVar3 = piVar3 + -2;
    *piVar4 = 0x4dcd98;
    iVar1 = thunk_FUN_004e59fa();
    if (iVar1 == 0) goto LAB_004dcda8;
    if (iVar1 == -1) {
      iVar1 = 0;
    }
  }
  *(DWORD *)((int)piVar3 + -4) = DVar2;
  puVar5 = (undefined4 *)((int)piVar3 + -8);
  *(undefined4 *)((int)piVar3 + -8) = 0x4dcdb6;
  SetLastError(*(DWORD *)((int)piVar3 + -4));
LAB_004dcdb6:
  *(undefined4 *)((int)puVar5 + -4) = 0x4dcdbd;
  return iVar1;
}

