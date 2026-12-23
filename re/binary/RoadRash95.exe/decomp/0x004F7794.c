
undefined4 FUN_004f7794(uint param_1,short *param_2,uint param_3,uint param_4,char param_5)

{
  short sVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short *psVar5;
  uint local_c;
  short *local_8;
  
  local_8 = param_2;
  if (param_5 != '\0') {
    *param_2 = 0x2d;
    local_8 = param_2 + 1;
    param_1 = -param_1;
  }
  local_c = (uint)(param_5 != '\0');
  psVar2 = local_8;
  do {
    psVar5 = psVar2;
    local_c = local_c + 1;
    *psVar5 = (-(ushort)(9 < param_1 % param_4) & 0x27) + 0x30 + (short)(param_1 % param_4);
    if (param_1 / param_4 == 0) break;
    param_1 = param_1 / param_4;
    psVar2 = psVar5 + 1;
  } while (local_c < param_3);
  if (local_c < param_3) {
    psVar5[1] = 0;
    do {
      sVar1 = *psVar5;
      *psVar5 = *local_8;
      psVar5 = psVar5 + -1;
      *local_8 = sVar1;
      local_8 = local_8 + 1;
    } while (local_8 < psVar5);
    uVar4 = 0;
  }
  else {
    *param_2 = 0;
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    uVar4 = 0x22;
    *puVar3 = 0x22;
    thunk_FUN_004dbef6();
  }
  return uVar4;
}

