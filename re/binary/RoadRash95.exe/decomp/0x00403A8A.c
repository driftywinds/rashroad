
void __fastcall thunk_FUN_0045f130(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_0042adf0();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = param_1;
    puVar1[5] = *param_1;
    puVar1[6] = 0;
    puVar1[7] = 0;
  }
  return;
}

