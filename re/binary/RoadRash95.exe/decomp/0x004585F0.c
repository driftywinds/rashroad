
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004585f0(int param_1,char *param_2,DWORD *param_3)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  undefined4 uVar4;
  uint local_1c;
  
  uVar4 = 0;
  iVar1 = thunk_FUN_00462b00();
  if (iVar1 != 0) {
    return 0;
  }
  if (local_1c == 0) {
    if (*param_3 == 0) {
      DVar2 = GetTickCount();
      *param_3 = DVar2;
    }
    if (*param_2 == '\0') {
      DVar2 = *param_3;
      DVar3 = GetTickCount();
      if (99 < DVar3 - DVar2) {
        *param_2 = '\x01';
      }
    }
  }
  else {
    *param_3 = 0;
    if (*param_2 != '\0') {
      if ((param_1 == 0) || ((local_1c & 4) == 0)) {
        if ((local_1c & 0x203) != 0) {
          uVar4 = 2;
        }
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

