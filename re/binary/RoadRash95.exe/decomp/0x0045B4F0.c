
undefined4 __fastcall FUN_0045b4f0(int param_1)

{
  DWORD idThread;
  UINT Msg;
  
  Msg = DAT_0061af8c;
  idThread = DAT_005cd48c;
  (&DAT_0058e014)[*(int *)(param_1 + 4) * 0x18] =
       (&DAT_0058e014)[*(int *)(param_1 + 4) * 0x18] == '\0';
  PostThreadMessageA(idThread,Msg,0,0);
  thunk_FUN_00439160();
  return 0;
}

