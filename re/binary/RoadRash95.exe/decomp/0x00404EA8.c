
void __fastcall thunk_FUN_00429320(undefined4 *param_1,LPMMCKINFO param_2,MMCKINFO *param_3)

{
  LONG LVar1;
  
  LVar1 = mmioSeek((HMMIO)*param_1,param_3->dwDataOffset + 4,0);
  if (LVar1 != -1) {
    param_2->ckid = 0x61746164;
    mmioDescend((HMMIO)*param_1,param_2,param_3,0x10);
  }
  return;
}

