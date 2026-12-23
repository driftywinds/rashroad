
bool FUN_004e6208(void)

{
  BOOL BVar1;
  DWORD local_8;
  
  BVar1 = VirtualProtect(&DAT_00621000,0x80,2,&local_8);
  return BVar1 != 0;
}

