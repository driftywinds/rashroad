
undefined4
FUN_004f7872(int param_1,int param_2,char *param_3,uint param_4,undefined4 param_5,char param_6)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  char *pcVar5;
  bool bVar6;
  longlong lVar7;
  char *local_c;
  uint local_8;
  
  local_c = param_3;
  if (param_6 != '\0') {
    *param_3 = '-';
    bVar6 = param_1 != 0;
    param_1 = -param_1;
    local_c = param_3 + 1;
    param_2 = -(param_2 + (uint)bVar6);
  }
  lVar7 = CONCAT44(param_2,param_1);
  local_8 = (uint)(param_6 != '\0');
  pcVar2 = local_c;
  do {
    pcVar5 = pcVar2;
    lVar7 = __aulldvrm(lVar7,param_5,0);
    *pcVar5 = (-(9 < extraout_ECX) & 0x27U) + 0x30 + (char)extraout_ECX;
    local_8 = local_8 + 1;
    if (lVar7 == 0) break;
    pcVar2 = pcVar5 + 1;
  } while (local_8 < param_4);
  if (local_8 < param_4) {
    pcVar5[1] = '\0';
    do {
      cVar1 = *pcVar5;
      *pcVar5 = *local_c;
      pcVar5 = pcVar5 + -1;
      *local_c = cVar1;
      local_c = local_c + 1;
    } while (local_c < pcVar5);
    uVar4 = 0;
  }
  else {
    *param_3 = '\0';
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    uVar4 = 0x22;
    *puVar3 = 0x22;
    thunk_FUN_004dbef6();
  }
  return uVar4;
}

