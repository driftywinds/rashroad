
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00439f10(undefined4 param_1)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined *puVar6;
  int *local_8;
  
  if (DAT_0058f1d8 + -1 < 1) {
    _DAT_0059408c = param_1;
    DAT_005a292f = 0;
    return;
  }
  puVar4 = &DAT_00594850;
  local_8 = &DAT_00594840;
  puVar6 = &DAT_005c3b58;
  iVar5 = 1;
  do {
    *(undefined4 *)(puVar4 + -0xc) = 0xffffffff;
    *puVar4 = 0;
    puVar4[-4] = 0;
    pcVar2 = s______________005952ac;
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if (DAT_005cd4cc == 2) {
      thunk_FUN_00411350(puVar6,"%2d)  $%4d  %*s  %s",iVar5,(DAT_006041a2 + 1) * *local_8);
    }
    else {
      thunk_FUN_00411350(puVar6,"%2d)  %*s  %s",iVar5,pcVar3 + -0x5952ac,s______________005952ac,
                         &DAT_00504d2e);
    }
    puVar4 = puVar4 + 0x4c;
    local_8 = local_8 + 0x13;
    puVar6 = puVar6 + 0x40;
    bVar1 = iVar5 < DAT_0058f1d8 + -1;
    iVar5 = iVar5 + 1;
  } while (bVar1);
  _DAT_0059408c = param_1;
  DAT_005a292f = 0;
  return;
}

