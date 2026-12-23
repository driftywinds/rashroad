
undefined4 FUN_004e0bb7(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_005d6308 + uVar1) != 0) {
      ___acrt_lowio_destroy_handle_array(*(int *)((int)&DAT_005d6308 + uVar1));
      *(undefined4 *)((int)&DAT_005d6308 + uVar1) = 0;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x200);
  return 1;
}

