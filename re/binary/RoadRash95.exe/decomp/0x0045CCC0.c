
void __fastcall FUN_0045ccc0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = *(undefined4 *)(param_1 + 0x90);
  if ((DAT_005a69f0 == 0) || (uVar2 = DAT_006061ec, param_1 != *(int *)(DAT_005a69f0 + 0x2fc))) {
    uVar2 = DAT_006061e4;
  }
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  thunk_FUN_0044e4f0();
  *(undefined4 *)(param_1 + 0xbc) = 0;
  iVar3 = FUN_0045c240();
  *(undefined **)(*(int *)(param_1 + 0xa8) + 8) = PTR_DAT_00591c14;
  *(uint *)(*(int *)(param_1 + 0xa8) + 0x38) = (iVar3 != 0xde) + 0xdf;
  thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                     *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x44),0);
  *(undefined4 *)(param_1 + 0x90) = uVar4;
  thunk_FUN_0044e4f0();
  iVar3 = *(int *)(param_1 + 0xa8);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0xac) != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(param_1 + 0xac);
      iVar3 = *(int *)(param_1 + 0xa8);
    }
    uVar8 = (int)*(uint *)(param_1 + 0x68) >> 0x1f;
    if (0xe0000 < (int)((*(uint *)(param_1 + 0x68) ^ uVar8) - uVar8)) {
      if (*(int *)(param_1 + 0xbc) < 0x50001) {
        if (*(int *)(param_1 + 0xbc) < -0x50000) {
          *(undefined4 *)(param_1 + 0xbc) = 0xfffb0000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xbc) = 0x50000;
      }
    }
    uVar4 = FUN_0045c240();
    *(undefined **)(iVar3 + 8) = PTR_DAT_00591c14;
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x38) = uVar4;
    thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                  (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                       (*(int *)(param_1 + 0x48) >> 8) + *(int *)(param_1 + 0x4c),
                       *(undefined4 *)(param_1 + 0x44),1);
    iVar3 = *(int *)(param_1 + 0x1c4);
    if (((*(int *)(iVar3 + 0x98) == 0) && ('\0' < (char)*(byte *)(iVar3 + 0x9d))) &&
       (*(byte *)(iVar3 + 0x9d) < 4)) {
      iVar7 = 0;
      pcVar5 = (char *)(*(int *)(param_1 + 0x54) + 0x40);
      cVar1 = *pcVar5;
      while (cVar1 != *(char *)(iVar3 + 0x9c)) {
        if (iVar7 == 1) {
          return;
        }
        pcVar5 = pcVar5 + 0x10;
        iVar7 = iVar7 + 1;
        cVar1 = *pcVar5;
      }
      if (((*(int *)(*(int *)(param_2 + 0xfc) + 0x88 + iVar7 * 4) != 0) &&
          (piVar6 = (int *)thunk_FUN_0041bf50(), piVar6 != (int *)0x0)) && (*piVar6 != 0)) {
        uVar8 = *(uint *)(param_1 + 0x44);
        if (0x80 < (byte)uVar8) {
          uVar8 = uVar8 & 0xffffff80 | 0x80;
        }
        thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                      (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                           (*(int *)(param_1 + 0x48) >> 8) + *(int *)(param_1 + 0x4c),uVar8,1);
      }
    }
  }
  return;
}

