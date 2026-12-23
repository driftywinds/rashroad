
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00433ec0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_28;
  uint uStack_24;
  
  iVar5 = *(int *)(param_1 + param_2 * 4);
  cVar1 = *(char *)(*(int *)(iVar5 + 0xc) + 0x3c);
  if ((cVar1 == '\x04') || (cVar1 == '\0')) {
    iStack_28 = *(int *)(iVar5 + 0x50 + param_2 * 8);
    uStack_24 = *(uint *)(iVar5 + 100 + param_2 * 8);
    iVar5 = *(int *)(iVar5 + 0x60 + param_2 * 8);
  }
  else {
    iStack_28 = *(int *)(iVar5 + 0x50 + param_2 * 8);
    uStack_24 = *(uint *)(iVar5 + 100 + param_2 * 8);
    iVar5 = *(int *)(iVar5 + 0x70 + param_2 * 8);
  }
  uStack_24 = uStack_24 & 0xffffc000;
  uVar2 = *(uint *)(param_1 + 100 + param_2 * 8) & 0xffffc000;
  if (param_2 == 0) {
    if (iStack_28 < 0) {
      return;
    }
    if (DAT_00591c0c * 0x10000 < iVar5) {
      return;
    }
  }
  else {
    if (iVar5 < 0) {
      return;
    }
    if (DAT_00591c0c * 0x10000 < iStack_28) {
      return;
    }
  }
  iVar3 = uVar2 - uStack_24;
  iVar5 = uStack_24 - uVar2;
  if (-1 < iVar3) {
    iVar5 = iVar3;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0xfc) + param_2 * 4 + 0x1c);
  if (*piVar4 == 0) {
    iVar3 = thunk_FUN_00465850(0);
    *piVar4 = iVar3;
  }
  thunk_FUN_004655b0(iVar5);
  if (*(int *)(param_1 + 0x18) < 0x4d2) {
    thunk_FUN_00467670();
    return;
  }
  thunk_FUN_0046cac0();
  return;
}

