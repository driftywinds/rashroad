
undefined4
FUN_004f7960(int param_1,int param_2,short *param_3,uint param_4,undefined4 param_5,char param_6)

{
  short sVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  short *psVar5;
  bool bVar6;
  longlong lVar7;
  short *local_c;
  uint local_8;
  
  local_c = param_3;
  if (param_6 != '\0') {
    *param_3 = 0x2d;
    local_c = param_3 + 1;
    bVar6 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + (uint)bVar6);
  }
  lVar7 = CONCAT44(param_2,param_1);
  local_8 = (uint)(param_6 != '\0');
  psVar2 = local_c;
  do {
    psVar5 = psVar2;
    lVar7 = __aulldvrm(lVar7,param_5,0);
    *psVar5 = (-(ushort)(9 < extraout_ECX) & 0x27) + 0x30 + (short)extraout_ECX;
    local_8 = local_8 + 1;
    if (lVar7 == 0) break;
    psVar2 = psVar5 + 1;
  } while (local_8 < param_4);
  if (local_8 < param_4) {
    psVar5[1] = 0;
    do {
      sVar1 = *psVar5;
      *psVar5 = *local_c;
      psVar5 = psVar5 + -1;
      *local_c = sVar1;
      local_c = local_c + 1;
    } while (local_c < psVar5);
    uVar4 = 0;
  }
  else {
    *param_3 = 0;
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    uVar4 = 0x22;
    *puVar3 = 0x22;
    thunk_FUN_004dbef6();
  }
  return uVar4;
}

