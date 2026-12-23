
void __fastcall thunk_FUN_00456780(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  
  while (param_3 != 0) {
    cVar1 = *param_2;
    param_3 = param_3 + -1;
    if ((byte)(cVar1 - 0x30U) < 10) {
      cVar1 = cVar1 + -0x30;
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      cVar1 = cVar1 + -0x37;
    }
    else if ((byte)(cVar1 + 0x9fU) < 6) {
      cVar1 = cVar1 + -0x57;
    }
    else {
      cVar1 = -1;
    }
    *param_1 = cVar1 * '\x10';
    cVar2 = param_2[1];
    if ((byte)(cVar2 - 0x30U) < 10) {
      cVar2 = cVar2 + -0x30;
    }
    else if ((byte)(cVar2 + 0xbfU) < 6) {
      cVar2 = cVar2 + -0x37;
    }
    else if ((byte)(cVar2 + 0x9fU) < 6) {
      cVar2 = cVar2 + -0x57;
    }
    else {
      cVar2 = -1;
    }
    param_2 = param_2 + 2;
    *param_1 = cVar1 * '\x10' + cVar2;
    param_1 = param_1 + 1;
  }
  return;
}

