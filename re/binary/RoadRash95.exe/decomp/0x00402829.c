
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_004570f0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  if ((&DAT_005ca7a8)[param_1] != -1) {
    iVar1 = 0;
    do {
      while (_DAT_005ca7c8 = send((&DAT_005ca7a8)[param_1],param_2,param_3,0), _DAT_005ca7c8 == -1)
      {
        iVar1 = WSAGetLastError();
        if (iVar1 != 0x2733) {
          return;
        }
        Sleep(0);
        iVar1 = 0x2733;
      }
    } while (iVar1 == 0x2733);
  }
  return;
}

