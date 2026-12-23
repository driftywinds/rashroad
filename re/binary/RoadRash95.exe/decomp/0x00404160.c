
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0045aa90(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  puVar2 = &DAT_006084a0;
  DAT_00615be4 = DAT_00615be0;
  iVar1 = 0x32;
  do {
    iVar1 = iVar1 + -1;
    *puVar2 = 0;
    puVar2[0x24] = 0;
    puVar2 = puVar2 + 0x48;
  } while (0 < iVar1);
  iVar1 = 0;
  piVar3 = &DAT_00597c90;
  do {
    if (*piVar3 == 0) {
      *piVar3 = (int)(0x1000000 / (longlong)iVar1);
    }
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + 2;
  } while ((int)piVar3 < 0x59ec90);
  piVar3 = &DAT_0059ec9c;
  do {
    if (*piVar3 == 0) {
      *piVar3 = piVar3[-1];
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < 0x59ed60);
  iVar1 = 0;
  uVar5 = 0x200;
  do {
    uVar4 = 0x1bff;
    if (uVar5 >> 1 < 0x1c00) {
      uVar4 = uVar5 >> 1;
    }
    uVar5 = uVar5 + 0x100;
    _DAT_006083e0 = (int)((&DAT_0059ec98)[iVar1] << 0x10) / (int)(&DAT_00597c90)[uVar4];
    piVar3 = &DAT_00608320 + iVar1;
    *piVar3 = _DAT_006083e0;
    iVar1 = iVar1 + 1;
  } while ((int)uVar5 < 0x3200);
  iVar1 = 0x32;
  _DAT_006083e4 = *piVar3;
  DAT_005cd1c2 = 1;
  puVar2 = &DAT_0060bd14;
  do {
    iVar1 = iVar1 + -1;
    *puVar2 = puVar2 + 2;
    puVar2[1] = puVar2 + 0x43;
    puVar2[0x45] = puVar2 + -5;
    puVar2[4] = puVar2 + -5;
    puVar2 = puVar2 + 0x89;
  } while (0 < iVar1);
  _DAT_00608488 = 0;
  DAT_00608404 = 0;
  uRam00608408 = 0;
  uRam0060840c = 0;
  uRam00608410 = 0;
  _DAT_0060848c = 0;
  _DAT_00608414 = 0;
  uRam00608418 = 0;
  uRam0060841c = 0;
  uRam00608420 = 0;
  DAT_0060620c = 0;
  _DAT_00608424 = 0;
  uRam00608428 = 0;
  uRam0060842c = 0;
  uRam00608430 = 0;
  _DAT_00608434 = 0;
  uRam00608438 = 0;
  uRam0060843c = 0;
  uRam00608440 = 0;
  _DAT_00608444 = 0;
  uRam00608448 = 0;
  uRam0060844c = 0;
  uRam00608450 = 0;
  _DAT_00608454 = 0;
  uRam00608458 = 0;
  uRam0060845c = 0;
  uRam00608460 = 0;
  _DAT_00608468 = 0;
  uRam0060846c = 0;
  uRam00608470 = 0;
  uRam00608474 = 0;
  _DAT_00608478 = 0;
  uRam0060847c = 0;
  uRam00608480 = 0;
  uRam00608484 = 0;
  return;
}

