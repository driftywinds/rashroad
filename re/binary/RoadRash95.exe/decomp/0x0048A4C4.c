
void FUN_0048a4c4(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  
  if ((param_3 < (param_1 - param_2) - 0x58ad00U) && (param_1 - 0x58ad00U < 0x141)) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  return;
}

