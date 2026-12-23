
/* WARNING: Removing unreachable block (ram,0x004cfd18) */

bool thunk_FUN_004cfcfb(ushort param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004cc214();
  return (*(byte *)(iVar1 + (uint)(param_1 >> 3)) & (byte)(1 << ((byte)param_1 & 7))) != 0;
}

