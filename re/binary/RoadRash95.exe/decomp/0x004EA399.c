
/* Library Function - Single Match
    wchar_t const * __cdecl CPtoLocaleName(int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

wchar_t * __cdecl CPtoLocaleName(int param_1)

{
  if (param_1 == 0x3a4) {
    return (wchar_t *)PTR_u_ja_JP_00585664;
  }
  if (param_1 == 0x3a8) {
    return (wchar_t *)PTR_u_zh_CN_00585668;
  }
  if (param_1 == 0x3b5) {
    return (wchar_t *)PTR_u_ko_KR_0058566c;
  }
  if (param_1 == 0x3b6) {
    return (wchar_t *)PTR_u_zh_TW_00585670;
  }
  return (wchar_t *)0x0;
}

