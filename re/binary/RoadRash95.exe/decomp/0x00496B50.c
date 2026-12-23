
/* Library Function - Single Match
    public: struct _s_HandlerType const __thiscall
   __FrameHandler3::HandlerMap::iterator::operator*(void)
   
   Library: Visual Studio 2019 Release */

_s_HandlerType * __thiscall
__FrameHandler3::HandlerMap::iterator::operator*
          (iterator *this,_s_HandlerType *__return_storage_ptr__)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)(this + 4) * 0x10 + *(int *)(*(int *)this + 4));
  __return_storage_ptr__->adjectives = *puVar1;
  __return_storage_ptr__->pType = (TypeDescriptor *)puVar1[1];
  __return_storage_ptr__->dispCatchObj = puVar1[2];
  __return_storage_ptr__->addressOfHandler = (void *)puVar1[3];
  return __return_storage_ptr__;
}

