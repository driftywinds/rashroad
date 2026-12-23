
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00420b40(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  int local_1c;
  
  DVar1 = GetTickCount();
  if (DAT_00590e40 != '\0') {
    DVar2 = GetTickCount();
    uVar3 = DVar2 - DVar1;
    while (((uVar3 < 2000 && (iVar4 = thunk_FUN_00462b00(), iVar4 == 0)) && (local_1c != 0))) {
      Sleep(10);
      DVar2 = GetTickCount();
      uVar3 = DVar2 - DVar1;
    }
  }
  return;
}

