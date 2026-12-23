
void __fastcall FUN_004202a0(undefined4 param_1,int *param_2,int param_3)

{
  if (*(uint *)(param_3 + 0x18) < (uint)(*(int *)(param_3 + 0x10) + *param_2)) {
    thunk_FUN_004bd347("Compressed data will overflow buffer. Increase size of buffer!");
                    /* WARNING: Subroutine does not return */
    thunk_FUN_004bc076(1);
  }
  thunk_FUN_0048a7a0(*(int *)(param_3 + 4) + *(int *)(param_3 + 0xc),param_1,*param_2);
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + *param_2;
  *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + *param_2;
  return;
}

