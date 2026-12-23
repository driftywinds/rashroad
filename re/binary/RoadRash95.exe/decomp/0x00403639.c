
uint __cdecl __acrt_get_utf8_acp_compatibility_codepage(void)

{
  int iVar1;
  uint uVar2;
  int iStack_14;
  int iStack_10;
  char cStack_8;
  
  thunk_FUN_00497344(0);
  uVar2 = 0xfde9;
  if (*(int *)(iStack_10 + 8) != 0xfde9) {
    iVar1 = ___acrt_AreFileApisANSI_0();
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
  }
  if (cStack_8 != '\0') {
    *(uint *)(iStack_14 + 0x350) = *(uint *)(iStack_14 + 0x350) & 0xfffffffd;
  }
  return uVar2;
}

