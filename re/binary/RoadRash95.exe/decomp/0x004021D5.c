
void * __cdecl operator_new(uint param_1)

{
  int iVar1;
  void *pvVar2;
  void *extraout_EAX;
  
  do {
    pvVar2 = (void *)thunk_FUN_004bba30(param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    iVar1 = thunk_FUN_004d31a0(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffff) {
    pvVar2 = (void *)FUN_004899e7();
    return pvVar2;
  }
  __scrt_throw_std_bad_alloc();
  return extraout_EAX;
}

