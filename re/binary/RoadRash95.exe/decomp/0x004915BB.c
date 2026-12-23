
/* Library Function - Single Match
    public: void * __thiscall _HeapManager::getMemoryWithoutBuffer(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall _HeapManager::getMemoryWithoutBuffer(_HeapManager *this,uint param_1)

{
  code *pcVar1;
  void *pvVar2;
  
  pcVar1 = *(code **)this;
  (*(code *)PTR_guard_check_icall_00620000)(param_1 + 7 & 0xfffffff8);
  pvVar2 = (void *)(*pcVar1)();
  return pvVar2;
}

