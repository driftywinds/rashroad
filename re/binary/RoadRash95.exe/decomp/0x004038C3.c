
uint __fastcall thunk_FUN_00491457(int param_1)

{
  uint in_EAX;
  
  if (*(int *)(param_1 + 8) == 0) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 4) + -1 + *(int *)(param_1 + 8)));
}

