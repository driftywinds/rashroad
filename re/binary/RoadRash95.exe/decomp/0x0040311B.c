
uint __fastcall thunk_FUN_004a9eb8(int param_1)

{
  uint in_EAX;
  
  if ((*(int *)(param_1 + 0x45c) != 2) || (in_EAX = 1, *(int *)(param_1 + 0x458) != 1)) {
    in_EAX = in_EAX & 0xffffff00;
  }
  return in_EAX;
}

