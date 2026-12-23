
void FUN_00445f10(undefined4 param_1,int param_2,undefined4 param_3,LPMIDIHDR param_4)

{
  DWORD_PTR DVar1;
  MMRESULT MVar2;
  
  if ((param_2 == 0x3c9) &&
     ((DVar1 = param_4->dwUser, ((byte)*(undefined4 *)(DVar1 + 0x18) & 3) != 2 ||
      (MVar2 = midiStreamOut(*(HMIDISTRM *)(DVar1 + 0x14),param_4,0x40), MVar2 != 0)))) {
    *(int *)(DVar1 + 0x20) = *(int *)(DVar1 + 0x20) + -1;
  }
  return;
}

