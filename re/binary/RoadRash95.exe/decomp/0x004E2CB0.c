
/* Library Function - Single Match
    _iswctype
   
   Library: Visual Studio 2019 Release */

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  int iVar1;
  undefined4 in_ECX;
  wint_t local_c;
  ushort uStack_a;
  int local_8;
  
  if (_C != 0xffff) {
    if (_C < 0x100) {
      return (uint)(*(ushort *)(PTR_DAT_005a5cd0 + (uint)_C * 2) & _Type);
    }
    uStack_a = (ushort)((uint)in_ECX >> 0x10);
    _local_c = CONCAT22(uStack_a,_C);
    local_8 = (uint)uStack_a << 0x10;
    iVar1 = ___acrt_GetStringTypeW(1,&local_c,1,&local_8);
    if (iVar1 != 0) {
      return (uint)((ushort)local_8 & _Type);
    }
  }
  return 0;
}

