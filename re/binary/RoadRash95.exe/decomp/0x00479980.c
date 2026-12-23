
void __fastcall FUN_00479980(int param_1)

{
  int *piVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0)) {
    local_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    (**(code **)(*piVar1 + 0x24))(piVar1,&DAT_005714e8,&local_14);
    PropVariantClear((PROPVARIANT *)&local_14);
  }
  return;
}

