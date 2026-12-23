
/* Library Function - Single Match
    __strnicoll_l
   
   Library: Visual Studio 2019 Release */

int __cdecl __strnicoll_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10 [2];
  char local_8;
  
  thunk_FUN_00497344(_Locale);
  if (_MaxCount == 0) {
    iVar3 = 0;
  }
  else if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    iVar3 = 0x7fffffff;
  }
  else {
    iVar3 = 0x7fffffff;
    if (_MaxCount < 0x80000000) {
      if (*(int *)(local_10[0] + 0xa4) == 0) {
        iVar3 = thunk_FUN_004bf96f(_Str1,_Str2,_MaxCount,local_10);
      }
      else {
        iVar2 = ___acrt_CompareStringA
                          (local_10,*(int *)(local_10[0] + 0xa4),0x1001,_Str1,_MaxCount,_Str2,
                           _MaxCount,*(undefined4 *)(local_10[0] + 0x10));
        if (iVar2 == 0) {
          puVar1 = (undefined4 *)thunk_FUN_004dc155();
          *puVar1 = 0x16;
        }
        else {
          iVar3 = iVar2 + -2;
        }
      }
    }
    else {
      puVar1 = (undefined4 *)thunk_FUN_004dc155();
      *puVar1 = 0x16;
      thunk_FUN_004dbef6();
    }
  }
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return iVar3;
}

