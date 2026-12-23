
void __fastcall FUN_004165a0(int param_1,char param_2)

{
  if ((*(char *)(*(int *)(param_1 + 0x1c4) + 0x300) != '\0') && (param_2 != '\0')) {
    if (*(int *)(param_1 + 0x28) < -0xc8000) {
      *(undefined4 *)(param_1 + 0x28) = 0xfff38000;
      return;
    }
    if (0xc8000 < *(int *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x28) = 0xc8000;
    }
  }
  return;
}

