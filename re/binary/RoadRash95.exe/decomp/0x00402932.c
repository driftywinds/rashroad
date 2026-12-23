
int __fastcall thunk_FUN_00444af0(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x324) == 1) || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) {
    cVar1 = (&DAT_00617640)[*(char *)(param_1 + 0x328)];
  }
  else {
    cVar1 = *(char *)(param_1 + 0x328);
  }
  if (cVar1 == -1) {
    return 0;
  }
  return *(int *)(&DAT_00616840 + cVar1 * 4) << 8;
}

