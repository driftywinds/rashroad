
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041cbe0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((((*(byte *)(*(int *)(param_1 + 0xc) + 0x37) & 8) == 0) &&
       (iVar4 = *(int *)(param_1 + param_2 * 4), iVar4 != 0)) &&
      (*(char *)(*(int *)(iVar4 + 0xc) + 0x3c) == '\0')) &&
     (iVar2 = *(int *)(iVar4 + 0x74 + param_2 * 8),
     0 < iVar2 - *(int *)(param_1 + 0x84 + param_2 * 8))) {
    iVar3 = *(int *)(iVar4 + 0x60 + param_2 * 8);
    iVar4 = *(int *)(iVar4 + 0x80 + param_2 * 8) + *(int *)(iVar4 + 0x70 + param_2 * 8);
    if (param_2 == 0) {
      if (-1 < iVar4) {
        return;
      }
      if (iVar3 < 0) {
        return;
      }
    }
    else {
      if (iVar4 < 1) {
        return;
      }
      if (DAT_00591c0c * 0x10000 <= iVar3) {
        return;
      }
    }
    iVar4 = thunk_FUN_004655b0(iVar2);
    if (iVar4 == 0) {
      iVar4 = DAT_00602300;
    }
    *(undefined4 *)(iVar4 + 0x30) = 6;
    if (iVar4 != DAT_00602300) {
      thunk_FUN_00465aa0();
    }
    if (**(int **)(iVar4 + 8) == 0xbc614e) {
      puVar1 = (uint *)(*(int **)(iVar4 + 8) + 3);
      *puVar1 = *puVar1 | 0x40;
    }
    thunk_FUN_0046cec0();
  }
  return;
}

