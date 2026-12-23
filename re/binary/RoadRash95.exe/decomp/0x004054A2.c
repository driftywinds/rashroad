
void __fastcall thunk_FUN_0045b810(int param_1,int param_2)

{
  DWORD idThread;
  UINT Msg;
  int iVar1;
  int iVar2;
  
  Msg = DAT_0061af8c;
  idThread = DAT_005cd48c;
  if ((*(int *)(param_1 + 8) == 0xd0) || (*(int *)(param_1 + 8) == 0x3da)) {
    return;
  }
  iVar1 = (&DAT_0058e010)[*(int *)(param_1 + 4) * 6] + param_2 * 5;
  iVar2 = 0;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  if (100 < iVar2) {
    iVar2 = 100;
  }
  (&DAT_0058e010)[*(int *)(param_1 + 4) * 6] = iVar2;
  PostThreadMessageA(idThread,Msg,0,0);
  thunk_FUN_00439160();
  return;
}

