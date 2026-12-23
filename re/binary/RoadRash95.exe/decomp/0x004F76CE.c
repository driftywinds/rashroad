
undefined4 FUN_004f76ce(uint param_1,char *param_2,uint param_3,uint param_4,char param_5)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint local_c;
  char *local_8;
  
  local_8 = param_2;
  if (param_5 != '\0') {
    local_8 = param_2 + 1;
    *param_2 = '-';
    param_1 = -param_1;
  }
  local_c = (uint)(param_5 != '\0');
  pcVar2 = local_8;
  do {
    pcVar5 = pcVar2;
    local_c = local_c + 1;
    *pcVar5 = (-(9 < param_1 % param_4) & 0x27U) + 0x30 + (char)(param_1 % param_4);
    if (param_1 / param_4 == 0) break;
    param_1 = param_1 / param_4;
    pcVar2 = pcVar5 + 1;
  } while (local_c < param_3);
  if (local_c < param_3) {
    pcVar5[1] = '\0';
    do {
      cVar1 = *pcVar5;
      *pcVar5 = *local_8;
      pcVar5 = pcVar5 + -1;
      *local_8 = cVar1;
      local_8 = local_8 + 1;
    } while (local_8 < pcVar5);
    uVar4 = 0;
  }
  else {
    *param_2 = '\0';
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    uVar4 = 0x22;
    *puVar3 = 0x22;
    thunk_FUN_004dbef6();
  }
  return uVar4;
}

