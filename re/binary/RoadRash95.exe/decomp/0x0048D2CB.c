
/* Library Function - Single Match
    void * __cdecl operator new(unsigned int,class _HeapManager &,int)
   
   Library: Visual Studio 2019 Release */

void * __cdecl operator_new(uint param_1,_HeapManager *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 0) {
    pvVar1 = (void *)thunk_FUN_00491536(param_1);
    return pvVar1;
  }
  pvVar1 = _HeapManager::getMemoryWithoutBuffer((_HeapManager *)&DAT_005d56cc,param_1);
  return pvVar1;
}

