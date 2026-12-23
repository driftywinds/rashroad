
void __fastcall thunk_FUN_00456cf0(char *param_1,byte *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = (-(9 < *param_2 >> 4) & 7U) + (*param_2 >> 4) + 0x30;
    param_1[1] = (-(9 < (*param_2 & 0xf)) & 7U) + 0x30 + (*param_2 & 0xf);
    param_2 = param_2 + 1;
    param_1 = param_1 + 2;
  }
  *param_1 = '\0';
  return;
}

