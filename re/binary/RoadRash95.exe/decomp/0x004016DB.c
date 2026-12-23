
void __fastcall thunk_FUN_0045f050(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_0042adf0();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0x6400;
    *(undefined2 *)(puVar1 + 6) = 0x100;
    puVar1[7] = 0;
  }
  return;
}

