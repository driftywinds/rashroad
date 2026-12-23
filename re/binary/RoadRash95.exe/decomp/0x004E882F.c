
undefined4 FUN_004e882f(short *param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  undefined4 uStack_10;
  
  if ((param_1 != (short *)0x0) && (param_2 != 0)) {
    if (param_3 != 0) {
      psVar3 = param_1;
      do {
        if (*psVar3 == 0) {
          param_3 = param_3 - (int)psVar3;
          do {
            sVar1 = *(short *)(param_3 + (int)psVar3);
            *psVar3 = sVar1;
            psVar3 = psVar3 + 1;
            if (sVar1 == 0) {
              return 0;
            }
            param_2 = param_2 + -1;
          } while (param_2 != 0);
          *param_1 = 0;
          puVar2 = (undefined4 *)thunk_FUN_004dc155();
          uStack_10 = 0x22;
          goto LAB_004e8857;
        }
        psVar3 = psVar3 + 1;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    *param_1 = 0;
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  uStack_10 = 0x16;
LAB_004e8857:
  *puVar2 = uStack_10;
  thunk_FUN_004dbef6();
  return uStack_10;
}

