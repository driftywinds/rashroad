
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00433b30(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = -(int)*(char *)(param_1[3] + 0x3a);
  if (param_2 != 0) {
    iVar2 = (int)*(char *)(param_1[3] + 0x3a);
  }
  iVar5 = *param_1;
  iVar1 = thunk_FUN_004657c0();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = ((1 << (*(byte *)(iVar1 + 0x1b) & 0x1f)) << (*(byte *)(iVar1 + 0x19) & 0x1f)) * 4;
  *(byte *)(param_1[3] + 0x3b) =
       (char)iVar1 + ((byte)(iVar1 >> 0x1f) & 3) & 0xfc | *(byte *)(param_1[3] + 0x3b) & 3;
  if (*(int *)(*(int *)(param_1[3] + 0x28) + 0x2c) == 4) {
    iVar5 = ((*(int *)(param_1[3] + 0xe0 + param_2 * 4) + *(int *)(iVar5 + 0x10)) - _DAT_00612828) *
            *(int *)(iVar5 + 0x20) + (DAT_00591c0c & 0xfffffffe) * 0x8000;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x20) * iVar2 + *(int *)(iVar5 + 0x60 + param_2 * 8);
  }
  iVar4 = param_1[8] * iVar2 + param_1[param_2 * 2 + 0x18];
  iVar2 = thunk_FUN_004655b0(param_1[8] * iVar1);
  if (iVar2 == 0) {
    iVar2 = DAT_00602300;
  }
  if (((int)(DAT_00591c0c * 0x10000) < iVar4) && ((int)(DAT_00591c0c * 0x10000) < iVar5)) {
    return;
  }
  if ((iVar4 < 0) && (iVar5 < 0)) {
    return;
  }
  if (param_2 == 0) {
    if (iVar4 < iVar5) {
LAB_00433c81:
      uVar3 = 0x1f;
      goto LAB_00433c86;
    }
  }
  else if ((param_2 != 1) || (iVar5 < iVar4)) goto LAB_00433c81;
  uVar3 = 0x10;
LAB_00433c86:
  *(undefined4 *)(iVar2 + 0x30) = uVar3;
  thunk_FUN_0046c8b0();
  return;
}

