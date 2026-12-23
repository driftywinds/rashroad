
void thunk_FUN_004581f0(void)

{
  int iVar1;
  undefined4 auStack_68 [20];
  undefined4 uStack_18;
  
  auStack_68[0] = 100;
  uStack_18 = 0;
  DAT_005cd4e4 = 0;
  if (DAT_00618059 == '\0') {
    thunk_FUN_0044a310();
  }
  thunk_FUN_0045a780();
  thunk_FUN_004665d0();
  thunk_FUN_00464c50();
  (**(code **)(*DAT_005cd4bc + 0x14))(DAT_005cd4bc,0,0,0,0x1000400,auStack_68);
  if (DAT_005cd4ac != (int *)0x0) {
    (**(code **)(*DAT_005cd4ac + 0x2c))(DAT_005cd4ac,0,1);
    iVar1 = (**(code **)(*DAT_005cd4ac + 0x48))(DAT_005cd4ac,2);
    while (iVar1 == -0x7789fde4) {
      Sleep(0x19);
      iVar1 = (**(code **)(*DAT_005cd4ac + 0x48))(DAT_005cd4ac,2);
    }
  }
  (**(code **)(*DAT_005cd4bc + 0x14))(DAT_005cd4bc,0,0,0,0x1000400,auStack_68);
  if (DAT_005cd4ac != (int *)0x0) {
    (**(code **)(*DAT_005cd4ac + 0x2c))(DAT_005cd4ac,0,1);
    iVar1 = (**(code **)(*DAT_005cd4ac + 0x48))(DAT_005cd4ac,2);
    while (iVar1 == -0x7789fde4) {
      Sleep(0x19);
      iVar1 = (**(code **)(*DAT_005cd4ac + 0x48))(DAT_005cd4ac,2);
    }
  }
  (**(code **)(*DAT_005cd4bc + 0x14))(DAT_005cd4bc,0,0,0,0x1000400,auStack_68);
  if (DAT_005cd4ac != (int *)0x0) {
    (**(code **)(*DAT_005cd4ac + 0x2c))(DAT_005cd4ac,0,1);
    iVar1 = (**(code **)(*DAT_005cd4ac + 0x48))(DAT_005cd4ac,2);
    while (iVar1 == -0x7789fde4) {
      Sleep(0x19);
      iVar1 = (**(code **)(*DAT_005cd4ac + 0x48))(DAT_005cd4ac,2);
    }
  }
  WaitForSingleObject(DAT_00603728,0xffffffff);
  CloseHandle(DAT_00603728);
  thunk_FUN_00456690();
  thunk_FUN_004566f0();
  if (DAT_0061805a != '\0' || DAT_00618059 != '\0') {
    DeleteObject(DAT_0061284c);
    DeleteObject(DAT_00612864);
  }
  DeleteObject(DAT_00612860);
  DeleteObject(DAT_0061286c);
  DeleteObject(DAT_00612868);
  thunk_FUN_0042af70();
  return;
}

