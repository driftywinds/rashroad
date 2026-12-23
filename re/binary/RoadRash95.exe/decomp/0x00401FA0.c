
int __fastcall thunk_FUN_00440e40(int param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)(param_1 * 0x20) >> 8);
  if (((&DAT_005c51bf)[param_1 * 0x20] == '\0') || ((&DAT_005c52b8)[param_1] != '\0')) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

