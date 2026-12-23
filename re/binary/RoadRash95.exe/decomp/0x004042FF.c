
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall thunk_FUN_0041ed80(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar1 + 0x84 + param_2 * 8);
  if ((DAT_0060bce0 < iVar3) || (0x5e0000 < iVar3)) {
    uVar2 = DAT_00612838 & 0xffffff;
    *(undefined4 *)(DAT_006187d0 + 0x30) = 0x8001;
    iVar3 = -uVar2;
    iStack_14 = *(int *)(iVar1 + 0x80 + param_2 * 8);
    if (0 < iStack_14) {
      iStack_14 = iStack_14 + ((iStack_14 - 1U >> 0x18) + 1) * -0x1000000;
    }
    if (iStack_14 < DAT_00591c0c * 0x10000) {
      do {
        thunk_FUN_0041ef60();
        iStack_14 = iStack_14 + 0x1000000;
      } while (iStack_14 < DAT_00591c0c * 0x10000);
    }
    *(undefined4 *)(DAT_006187d0 + 0x30) = 0x8002;
    iStack_14 = iVar3;
    if (iVar3 < DAT_00591c0c * 0x10000) {
      do {
        thunk_FUN_0041ef60();
        iStack_14 = iStack_14 + 0x1000000;
      } while (iStack_14 < DAT_00591c0c * 0x10000);
    }
    *(undefined4 *)(DAT_006187d0 + 0x30) = 0x8003;
    iStack_14 = iVar3;
    if (iVar3 < DAT_00591c0c * 0x10000) {
      do {
        thunk_FUN_0041ef60();
        iStack_14 = iStack_14 + 0x1000000;
      } while (iStack_14 < DAT_00591c0c * 0x10000);
    }
  }
  return 0x5e;
}

