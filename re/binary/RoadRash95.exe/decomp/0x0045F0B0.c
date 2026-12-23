
undefined4 * __fastcall
FUN_0045f0b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_0042adf0();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_5;
    puVar1[4] = param_6;
    puVar1[5] = param_7;
    puVar1[9] = param_8;
    puVar1[6] = param_3;
    puVar1[7] = param_9;
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[3] = param_4;
    puVar1[8] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
  }
  return puVar1;
}

