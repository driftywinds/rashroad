
/* Library Function - Single Match
    public: struct _s_TryBlockMapEntry const __thiscall
   __FrameHandler3::TryBlockMap::iterator::operator*(void)
   
   Library: Visual Studio 2019 Release */

_s_TryBlockMapEntry * __thiscall
__FrameHandler3::TryBlockMap::iterator::operator*
          (iterator *this,_s_TryBlockMapEntry *__return_storage_ptr__)

{
  int iVar1;
  __ehstate_t *p_Var2;
  _s_TryBlockMapEntry *p_Var3;
  
  p_Var2 = (__ehstate_t *)(*(int *)(**(int **)this + 0x10) + *(int *)(this + 4) * 0x14);
  p_Var3 = __return_storage_ptr__;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    p_Var3->tryLow = *p_Var2;
    p_Var2 = p_Var2 + 1;
    p_Var3 = (_s_TryBlockMapEntry *)&p_Var3->tryHigh;
  }
  return __return_storage_ptr__;
}

