
/* Library Function - Single Match
    public: bool __thiscall __crt_stdio_stream::unset_flags(long)const 
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall __crt_stdio_stream::unset_flags(__crt_stdio_stream *this,long param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  puVar3 = (uint *)(*(int *)this + 0xc);
  uVar2 = *puVar3;
  do {
    LOCK();
    uVar1 = *puVar3;
    bVar4 = uVar2 == uVar1;
    if (bVar4) {
      *puVar3 = uVar2 & ~param_1;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar4);
  return (param_1 & uVar2) != 0;
}

