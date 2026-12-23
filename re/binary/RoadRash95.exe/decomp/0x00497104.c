
/* Library Function - Single Match
    unsigned char __cdecl Is_bad_exception_allowed(struct _s_ESTypeList const *)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uchar __cdecl Is_bad_exception_allowed(_s_ESTypeList *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1->nCount) {
    iVar2 = 0;
    do {
      bVar1 = type_info::operator==
                        (*(type_info **)((int)&param_1->pTypeArray->pType + iVar2),
                         (type_info *)&std::bad_exception::RTTI_Type_Descriptor);
      if (bVar1) {
        return '\x01';
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < param_1->nCount);
  }
  return '\0';
}

