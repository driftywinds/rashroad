
/* Library Function - Single Match
    void __cdecl store_lookahead(int,wchar_t)
   
   Library: Visual Studio 2019 Release */

void __cdecl store_lookahead(int param_1,wchar_t param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 & 0x3fU) * 0x38;
  iVar2 = param_1 >> 6;
  *(char *)((&DAT_005d6308)[iVar2] + 0x2a + iVar1) = (char)param_2;
  *(char *)((&DAT_005d6308)[iVar2] + 0x2b + iVar1) = (char)((ushort)param_2 >> 8);
  *(undefined1 *)((&DAT_005d6308)[iVar2] + 0x2c + iVar1) = 10;
  return;
}

