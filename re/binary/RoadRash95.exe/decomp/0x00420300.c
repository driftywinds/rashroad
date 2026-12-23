
void __fastcall FUN_00420300(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_3 + 0x18) < (uint)(*(int *)(param_3 + 0x14) + *param_2)) {
    thunk_FUN_004bd347("Uncompressed data will overflow buffer. Increase size of buffer!");
                    /* WARNING: Subroutine does not return */
    thunk_FUN_004bc076(1);
  }
  thunk_FUN_0048a7a0(*(int *)(param_3 + 4) + *(int *)(param_3 + 0xc),param_1,*param_2);
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + *param_2;
  *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + *param_2;
  uVar1 = thunk_FUN_0040c4a0((undefined4 *)(param_3 + 0x1c));
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  return;
}

