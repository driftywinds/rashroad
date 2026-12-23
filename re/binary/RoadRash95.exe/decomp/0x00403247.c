
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall thunk_FUN_00457030(char *param_1,u_long param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  u_long uStack_8;
  
  iVar2 = 0;
  uVar1 = 0;
  uStack_8 = 0;
  do {
    if (*(SOCKET *)((int)&DAT_005ca7a8 + uVar1) != 0xffffffff) {
      _DAT_005ca7c8 = ioctlsocket(*(SOCKET *)((int)&DAT_005ca7a8 + uVar1),0x4004667f,&uStack_8);
      if (_DAT_005ca7c8 == -1) {
        return 0;
      }
      *param_3 = iVar2;
      if (uStack_8 != 0) {
        if ((int)param_2 < (int)uStack_8) {
          uStack_8 = param_2;
        }
        _DAT_005ca7c8 = recv((&DAT_005ca7a8)[iVar2],param_1,uStack_8,0);
        if (_DAT_005ca7c8 == -1) {
          return 0;
        }
        return _DAT_005ca7c8;
      }
    }
    uVar1 = uVar1 + 4;
    iVar2 = iVar2 + 1;
    if (0x1f < uVar1) {
      return 0;
    }
  } while( true );
}

