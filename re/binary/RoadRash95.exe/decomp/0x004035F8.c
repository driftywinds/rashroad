
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00457ef0(void)

{
  int iVar1;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
  }
  thunk_FUN_00435940();
  thunk_FUN_0042af50();
  DAT_005ca8a4 = 1;
  _DAT_00612870 = 0;
  uRam00612874 = 0;
  uRam00612878 = 0;
  uRam0061287c = 0;
  thunk_FUN_004564a0();
  iVar1 = thunk_FUN_00456350();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
     (*(int *)(*(int *)(iVar1 + 0x10) + 0xc) != 0)) {
    thunk_FUN_00465b00();
  }
  thunk_FUN_0046de40();
  DAT_006044a4 = 0;
  DAT_006036e8 = 0;
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    thunk_FUN_00453ea0();
  }
  thunk_FUN_0045aa90();
  thunk_FUN_00466610();
  thunk_FUN_0046af70();
  if (DAT_005a292a == '\0') {
    DAT_00612868 = CreateFontA(0x12,0,0,0,400,0,0,0,0,4,0,0,4,"Badloc");
    DAT_0061286c = CreateFontA(0x48,0,0,0,400,0,0,0,0,4,0,0,4,"Badloc");
    iVar1 = 0xc;
  }
  else {
    DAT_00612868 = CreateFontA(0x20,0,0,0,400,0,0,0,0,4,0,0,4,"Badloc");
    DAT_0061286c = CreateFontA(0x80,0,0,0,400,0,0,0,0,4,0,0,4,"Badloc");
    iVar1 = 0x12;
  }
  DAT_00612860 = CreateFontA(iVar1,0,0,0,400,0,0,0,2,4,0,0,4,"Wingdings");
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    if (DAT_005cd47c != '\0' || DAT_005a292a != '\0') {
      DAT_00612864 = CreateFontA(0xf,0,0,0,400,0,0,0,0,4,0,0,4,"Arial");
      DAT_0061284c = CreateFontA(0xf,0,0,0,400,0,0,0,0,4,0,0,5,"New Courier");
      return;
    }
    DAT_00612864 = CreateFontA(10,0,0,0,400,0,0,0,0,4,0,0,4,"Small Fonts");
    DAT_0061284c = CreateFontA(0xd,0,0,0,400,0,0,0,0,4,0,0,5,"New Courier");
  }
  return;
}

