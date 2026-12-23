
void __fastcall
thunk_FUN_00472fe0(int *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
                  undefined1 *param_5)

{
  if (*param_1 == 0) {
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  *param_2 = (char)param_1[3];
  *param_3 = *(undefined1 *)(param_1[4] + 9);
  *param_4 = *(undefined1 *)(param_1[4] + 10);
  *param_5 = *(undefined1 *)(param_1[4] + 0xb);
  return;
}

