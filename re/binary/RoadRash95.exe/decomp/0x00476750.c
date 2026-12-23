
void __fastcall FUN_00476750(int param_1,undefined *param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  if (param_2 == (undefined *)0x0) {
    puVar1 = &DAT_005d0060 + param_1 * 2000;
  }
  else {
    puVar1 = param_2;
  }
  *(undefined **)(&DAT_005d3f00 + param_1 * 4) = puVar1;
  if (param_2 == (undefined *)0x0) {
    param_3 = 2000;
  }
  *(undefined4 *)(&DAT_005d3ee0 + param_1 * 4) = param_3;
  return;
}

