
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00475990(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *_Dst;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t sStack_58;
  undefined4 uStack_51;
  undefined4 uStack_4d;
  undefined4 auStack_49 [16];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)auStack_49 + 0x45U;
  uVar1 = *(uint *)(&DAT_005cef78 + param_1 * 4);
  uVar6 = *(uint *)(&DAT_005cef58 + param_1 * 4);
  if ((int)uVar1 <= (int)uVar6) {
    do {
      if ((int)(uVar1 + 0x1e) < (int)uVar6) goto LAB_004759f3;
      if ((*(int *)(&DAT_005cef98 + param_1 * 4) < (int)uVar6) ||
         (*(int *)(&DAT_005ce958 + ((uVar6 & 0x1f) + param_1 * 0x20) * 4) == 0)) break;
      uVar6 = uVar6 + 1;
      *(uint *)(&DAT_005cef58 + param_1 * 4) = uVar6;
    } while ((int)uVar1 <= (int)uVar6);
    if ((int)uVar1 <= (int)uVar6) {
LAB_004759f3:
      if (((int)uVar6 <= (int)(uVar1 + 0x1e)) &&
         ((int)uVar6 <= *(int *)(&DAT_005cef98 + param_1 * 4))) goto LAB_00475a0c;
    }
  }
  *(uint *)(&DAT_005cef58 + param_1 * 4) = uVar1;
  uVar6 = uVar1;
LAB_00475a0c:
  if (((&DAT_005ced58)[param_1 * 0x20 + (uVar6 & 0x1f)] != '\0') &&
     ('\0' < (char)(((&DAT_005cee58)[param_1 * 0x20 + (uVar6 & 0x1f)] + (&DAT_005d50b8)[param_1]) -
                   DAT_005d50c0))) {
    *(uint *)(&DAT_005cef58 + param_1 * 4) = uVar6 + 1;
    return;
  }
  iVar4 = *(int *)(&DAT_005cfe98 + param_1 * 4);
  iVar5 = param_1 * 0x10;
  if (uVar6 == 0) {
    uStack_51 = *(undefined4 *)(&DAT_005cf484 + (iVar5 + iVar4) * 0x14);
    uStack_4d = *(undefined4 *)(&DAT_005cf480 + (iVar5 + iVar4) * 0x14);
    _Dst = auStack_49;
    sStack_58 = 0x3f;
  }
  else {
    _Dst = &uStack_51;
    sStack_58 = 0x47;
  }
  if (uVar6 == *(uint *)(&DAT_005cef98 + param_1 * 4)) {
    _memset(_Dst,0,sStack_58);
    if (*(int *)(&DAT_005cef98 + param_1 * 4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(&DAT_005cef98 + param_1 * 4) * 0x47 + -8;
    }
    sStack_58 = *(int *)(&DAT_005cf484 + (iVar5 + iVar4) * 0x14) - iVar3;
  }
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = uVar6 * 0x47 + -8;
  }
  thunk_FUN_0048a7a0(_Dst,*(int *)(&DAT_005cf478 + (iVar5 + iVar4) * 0x14) + iVar3,sStack_58);
  thunk_FUN_00477380(0x4c);
  cVar2 = DAT_005d50c0;
  uVar1 = *(uint *)(&DAT_005cef58 + param_1 * 4);
  iVar4 = (uVar1 & 0x1f) + param_1 * 0x20;
  (&DAT_005ced58)[iVar4] = (&DAT_005ced58)[iVar4] + '\x01';
  (&DAT_005cee58)[iVar4] = cVar2;
  *(uint *)(&DAT_005cef58 + param_1 * 4) = uVar1 + 1;
  return;
}

