
undefined4 __fastcall thunk_FUN_00437030(short param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)*DAT_005c55d0;
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if (((puVar1[0x31] & 0x3c0) != 0) && (*(short *)(puVar1 + 0x41) == param_1)) {
        *param_2 = puVar1;
        return 0;
      }
      puVar1 = puVar2;
    }
  }
  return 1;
}

