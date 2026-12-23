
/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall HeapManager::Constructor(void * (__cdecl*)(unsigned int),void
   (__cdecl*)(void *))
    public: void __thiscall _HeapManager::Constructor(void * (__cdecl*)(unsigned int),void
   (__cdecl*)(void *))
   
   Library: Visual Studio */

void __thiscall Constructor(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

