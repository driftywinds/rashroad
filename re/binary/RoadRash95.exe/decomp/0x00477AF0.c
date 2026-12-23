
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00477af0(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int local_60;
  int local_5c;
  char local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_58 + 0x54);
  if (*(int *)(param_1 + 0x134) == 0) {
    local_60 = 0x1e;
    local_5c = 0;
    do {
      iVar2 = 1;
      iVar4 = local_5c;
      while( true ) {
        local_5c = iVar4;
        iVar4 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170);
        if (iVar4 < 1) {
          iVar4 = thunk_FUN_004784e0();
        }
        if (1 < iVar4) {
          iVar4 = iVar2;
        }
        iVar2 = *(int *)(param_1 + 0x170);
        pcVar3 = local_58 + local_5c;
        thunk_FUN_0048a7a0(pcVar3,*(int *)(param_1 + 0x16c) + iVar2,iVar4);
        iVar2 = iVar2 + iVar4;
        *(int *)(param_1 + 0x170) = iVar2;
        if (iVar2 == *(int *)(param_1 + 0x174)) {
          *(undefined4 *)(param_1 + 0x174) = 0;
          *(undefined4 *)(param_1 + 0x170) = 0;
        }
        if (iVar4 != 1) break;
        iVar2 = iVar4;
        iVar4 = local_5c;
        if ((*pcVar3 != '\n') && ((iVar4 = local_5c + 1, *pcVar3 == '\r' || (0x4e < iVar4)))) {
          local_58[local_5c + 1] = '\0';
          local_5c = iVar4;
          goto LAB_00477beb;
        }
      }
      thunk_FUN_00478710();
      bVar1 = 0 < local_60;
      local_60 = local_60 + -1;
    } while (bVar1);
    *pcVar3 = '\0';
LAB_00477beb:
    if (((short)local_5c == 0) || (iVar2 = _strncmp(local_58,"CONNECT",7), iVar2 != 0)) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x134) = 1;
  }
  return 1;
}

