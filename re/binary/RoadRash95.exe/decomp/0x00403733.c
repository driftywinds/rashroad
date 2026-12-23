
undefined4
thunk_FUN_004f25c6(char *param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                  undefined4 param_6,int param_7)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  if (param_1 == (char *)0x0) {
    *(undefined1 *)(param_7 + 0x1c) = 1;
    *(undefined4 *)(param_7 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_7);
    return 0x16;
  }
  if (param_2 != 0) {
    *param_1 = '\0';
    iVar3 = 0;
    if (0 < param_3) {
      iVar3 = param_3;
    }
    if (param_2 <= iVar3 + 1U) {
      uVar6 = 0x22;
      goto LAB_004f261e;
    }
    if (param_4 != (undefined4 *)0x0) {
      pcVar1 = (char *)param_4[2];
      pcVar5 = param_1 + 1;
      *param_1 = '0';
      pcVar4 = pcVar1;
      if (0 < param_3) {
        do {
          cVar2 = *pcVar4;
          if (cVar2 == '\0') {
            cVar2 = '0';
          }
          else {
            pcVar4 = pcVar4 + 1;
          }
          *pcVar5 = cVar2;
          pcVar5 = pcVar5 + 1;
          param_3 = param_3 + -1;
        } while (0 < param_3);
      }
      *pcVar5 = '\0';
      if ((-1 < param_3) &&
         (cVar2 = FUN_004f2515(pcVar1,pcVar4,*param_4,param_5,param_6), cVar2 != '\0')) {
        while( true ) {
          pcVar5 = pcVar5 + -1;
          if (*pcVar5 != '9') break;
          *pcVar5 = '0';
        }
        *pcVar5 = *pcVar5 + '\x01';
      }
      if (*param_1 == '1') {
        param_4[1] = param_4[1] + 1;
      }
      else {
        pcVar5 = param_1 + 1;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        thunk_FUN_0048b190(param_1,param_1 + 1,pcVar5 + (1 - (int)(param_1 + 2)));
      }
      return 0;
    }
  }
  uVar6 = 0x16;
LAB_004f261e:
  *(undefined4 *)(param_7 + 0x18) = uVar6;
  *(undefined1 *)(param_7 + 0x1c) = 1;
  thunk_FUN_004dbe5a(0,0,0,0,0,param_7);
  return uVar6;
}

