
void __thiscall thunk_FUN_004794d0(int param_1,WPARAM param_2)

{
  int iVar1;
  
  LOCK();
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = 1;
  UNLOCK();
  if ((iVar1 == 0) && (*(HWND *)(param_1 + 0x18) != (HWND)0x0)) {
    PostMessageA(*(HWND *)(param_1 + 0x18),0x8064,param_2,0);
  }
  return;
}

