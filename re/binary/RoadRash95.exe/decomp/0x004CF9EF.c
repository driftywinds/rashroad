
/* WARNING: Removing unreachable block (ram,0x004cfa10) */
/* Library Function - Single Match
    public: void __thiscall __crt_stdio_input::scanset_buffer<wchar_t>::set(wchar_t)
   
   Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release */

void __thiscall
__crt_stdio_input::scanset_buffer<wchar_t>::set(scanset_buffer<wchar_t> *this,wchar_t param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = thunk_FUN_004cc214();
  pbVar2 = (byte *)((uint)((ushort)param_1 >> 3) + iVar1);
  *pbVar2 = *pbVar2 | (byte)(1 << (param_1 & 7U));
  return;
}

