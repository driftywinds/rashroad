
void __fastcall
FUN_00439de0(HWND param_1,int param_2,int param_3,int param_4,int param_5,BOOL param_6)

{
  int iVar1;
  int local_8;
  
  local_8 = param_4 + param_2;
  iVar1 = param_3 + param_5;
  if (param_1 != (HWND)0x0) {
    SetPropA(param_1,PTR_s_RRrectL_00594dd8,(HANDLE)(param_2 + 0x40000));
    SetPropA(param_1,PTR_s_RRrectT_00594ddc,(HANDLE)(param_3 + 0x40000));
    SetPropA(param_1,PTR_s_RRrectR_00594de0,(HANDLE)(local_8 + 0x40000));
    SetPropA(param_1,PTR_s_RRrectB_00594de4,(HANDLE)(iVar1 + 0x40000));
  }
  if (DAT_005cd479 == '\0') {
    MoveWindow(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  thunk_FUN_0046eb50(&local_8,&param_4);
  thunk_FUN_0046eb50(&param_5,&param_3);
  MoveWindow(param_1,local_8,param_4,param_5 - local_8,param_3 - param_4,param_6);
  return;
}

