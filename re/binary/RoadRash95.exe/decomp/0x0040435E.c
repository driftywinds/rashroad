
void __fastcall thunk_FUN_0042b1b0(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  
  thunk_FUN_0043cd40();
  ShowCursor(0);
  ShowCursor(0);
  _memset(&DAT_00604440,0,0x52);
  DAT_005abce0 = param_2;
  thunk_FUN_00411350(&DAT_00604440,&DAT_00504f98,param_2);
  DAT_005abce8 = param_1;
  thunk_FUN_00439160();
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  DAT_005abcf0 = 1;
  DAT_005abce4 = &DAT_00604440 + ((int)param_2 - (int)pcVar1);
  DAT_005abcec = param_3 + -1;
  return;
}

