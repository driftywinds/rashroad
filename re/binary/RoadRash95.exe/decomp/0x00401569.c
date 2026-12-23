
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

int thunk_FUN_004dcde6(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [24];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  puVar2 = (undefined4 *)auStack_20;
  iVar3 = 0;
  uStack_8 = 0;
  if (DAT_005a5b90 != -1) {
    iStack_24 = DAT_005a5b90;
    puVar2 = &uStack_28;
    uStack_28 = 0x4dce07;
    iVar1 = thunk_FUN_004e59fa();
    if (iVar1 != 0) {
      bVar4 = iVar1 == -1;
      goto LAB_004dce17;
    }
  }
  *(undefined4 *)((int)puVar2 + -4) = 0x4dce15;
  iVar1 = thunk_FUN_004dc99f();
  bVar4 = iVar1 == 0;
LAB_004dce17:
  if (!bVar4) {
    iVar3 = param_2 * 0x364 + iVar1;
  }
  *(undefined4 *)((int)puVar2 + -4) = 0x4dce29;
  return iVar3;
}

