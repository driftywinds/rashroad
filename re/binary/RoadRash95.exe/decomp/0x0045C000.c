
void __fastcall FUN_0045c000(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x90);
  if ((DAT_005a69f0 == 0) ||
     (uVar2 = DAT_006061ec, *(int *)(param_1 + 0x2fc) != *(int *)(DAT_005a69f0 + 0x2fc))) {
    uVar2 = DAT_006061e4;
  }
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  thunk_FUN_0044e4f0();
  piVar1 = (int *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(int *)(param_1 + 0xa8) != 0) {
    iVar3 = FUN_0045c240();
    *(undefined **)(*piVar1 + 8) = PTR_DAT_00591c14;
    *(uint *)(*piVar1 + 0x38) = (iVar3 != 0xde) + 0xdf;
    thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                  (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                       *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x44),0);
    *(undefined4 *)(param_1 + 0x90) = uVar4;
    thunk_FUN_0044e4f0();
    *(undefined4 *)(param_1 + 0xbc) = 0;
    if (*piVar1 != 0) {
      if (*(int *)(param_1 + 0xac) != 0) {
        *(int *)(*piVar1 + 0xc) = *(int *)(param_1 + 0xac);
      }
      uVar4 = FUN_0045c240();
      *(undefined **)(*piVar1 + 8) = PTR_DAT_00591c14;
      *(undefined4 *)(*piVar1 + 0x38) = uVar4;
      thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                    (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                         (*(int *)(param_1 + 0x48) >> 8) + *(int *)(param_1 + 0x4c),
                         *(undefined4 *)(param_1 + 0x44),1);
    }
  }
  return;
}

