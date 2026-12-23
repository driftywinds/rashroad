
void __fastcall thunk_FUN_0041c8b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*param_1 == 0xbc614e) {
    iVar2 = 0;
    if (0 < param_1[10]) {
      piVar1 = param_1 + 0xe;
      do {
        *piVar1 = (int)param_1 + *piVar1 + 0x1c;
        piVar1 = piVar1 + 3;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[10]);
    }
  }
  return;
}

