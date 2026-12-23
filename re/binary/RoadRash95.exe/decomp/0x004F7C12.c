
/* Library Function - Single Match
    int __cdecl common_xtox_s<unsigned __int64,wchar_t>(unsigned __int64,wchar_t * const,unsigned
   int,unsigned int,bool)
   
   Library: Visual Studio 2019 Release */

int __cdecl
common_xtox_s<unsigned___int64,wchar_t>
          (__uint64 param_1,wchar_t *param_2,uint param_3,uint param_4,bool param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined3 in_stack_00000019;
  int iVar3;
  
  if (param_2 == (wchar_t *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0x16;
  }
  if (param_3 != 0) {
    *param_2 = L'\0';
    if (param_3 <= param_5 + 1) {
      piVar2 = (int *)thunk_FUN_004dc155();
      iVar3 = 0x22;
      goto LAB_004f7c65;
    }
    if (param_4 - 2 < 0x23) {
      iVar3 = FUN_004f7960(param_1,param_2,param_3,param_4,_param_5);
      return iVar3;
    }
  }
  piVar2 = (int *)thunk_FUN_004dc155();
  iVar3 = 0x16;
LAB_004f7c65:
  *piVar2 = iVar3;
  thunk_FUN_004dbef6();
  return iVar3;
}

