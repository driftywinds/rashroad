
bool thunk_FUN_004e6325(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_0062100c == -1) {
    iVar1 = 0;
  }
  else {
    bVar2 = DAT_0062100c == 0;
    if (!bVar2) goto LAB_004e6352;
    iVar1 = FUN_004e54de(3,"FlsGetValue2",&DAT_00585184,&DAT_0058518c);
  }
  bVar2 = iVar1 == 0;
LAB_004e6352:
  return !bVar2;
}

