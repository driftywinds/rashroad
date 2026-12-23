
void __fastcall thunk_FUN_00439950(HWND param_1,UINT param_2)

{
  char cVar1;
  MMRESULT MVar2;
  
  if ((&DAT_00590e40)[param_2] != '\0') {
    if ((param_2 == 0) && (cVar1 = thunk_FUN_00462cc0(), cVar1 != '\0')) {
      DAT_00590e40 = 1;
      return;
    }
    MVar2 = joySetCapture(param_1,param_2,0x32,0);
    switch(MVar2) {
    case 6:
    case 0xa5:
    case 0xa6:
    case 0xa7:
      (&DAT_00590e40)[param_2] = 0;
    }
  }
  return;
}

