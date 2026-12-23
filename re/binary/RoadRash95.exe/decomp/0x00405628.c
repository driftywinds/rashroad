
undefined4 * __fastcall thunk_FUN_00428870(int param_1)

{
  int *piVar1;
  int *piVar2;
  HGLOBAL pvVar3;
  undefined4 *pMem;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int iStack_c;
  int iStack_8;
  
  if (param_1 == 0) goto LAB_00428a3f;
  pvVar3 = GlobalAlloc(0x40,0x28);
  pMem = GlobalLock(pvVar3);
  if (pMem == (undefined4 *)0x0) goto LAB_00428a3f;
  pMem[2] = 0;
  piVar1 = pMem + 9;
  *pMem = 0;
  *piVar1 = 0;
  iVar4 = FUN_00428d60(&iStack_c,pMem + 2,pMem);
  if (iVar4 == 0) {
    uStack_20 = pMem[1];
    uStack_18 = pMem[2];
    uStack_28 = 0x14;
    uStack_24 = 0xe2;
    iStack_1c = iVar4;
    iStack_c = iVar4;
    iStack_8 = iVar4;
    iVar4 = (**(code **)(*DAT_005abc98 + 0xc))(DAT_005abc98,&uStack_28,piVar1,0);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*(int *)*piVar1 + 0x2c))
                        ((int *)*piVar1,0,pMem[1],&iStack_8,&iStack_14,&iStack_c,auStack_10,0);
      if (iVar4 != 0) goto LAB_00428991;
      thunk_FUN_0048a7a0(iStack_8,*pMem,pMem[1]);
      iVar4 = (**(code **)(*(int *)*piVar1 + 0x4c))((int *)*piVar1,iStack_8,pMem[1],0,0);
      if (iVar4 != 0) goto LAB_00428991;
      iStack_8 = iVar4;
      iVar4 = (**(code **)(*(int *)*piVar1 + 0x44))((int *)*piVar1,*(undefined4 *)(pMem[2] + 4));
      if (iVar4 != 0) goto LAB_00428991;
      iVar4 = (**(code **)(*(int *)*piVar1 + 0x3c))((int *)*piVar1,0);
      if (iVar4 != 0) goto LAB_00428991;
      iVar4 = (**(code **)(*(int *)*piVar1 + 0x40))((int *)*piVar1,0);
      if (iVar4 != 0) goto LAB_00428991;
    }
    else {
LAB_00428991:
      if (iStack_8 != 0) {
        (**(code **)(*(int *)*piVar1 + 0x4c))((int *)*piVar1,iStack_8,pMem[1],0,0);
        iStack_8 = 0;
      }
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar1 = 0;
      }
      if (iStack_14 != 0) goto LAB_004289fc;
    }
    if ((HGLOBAL)*pMem != (HGLOBAL)0x0) {
      GlobalFree((HGLOBAL)*pMem);
      *pMem = 0;
      pMem[7] = 0;
      pMem[8] = 0;
      pMem[6] = 0;
      return pMem;
    }
  }
LAB_004289fc:
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  if ((HGLOBAL)pMem[2] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)pMem[2]);
  }
  if ((HGLOBAL)*pMem != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*pMem);
  }
  pvVar3 = GlobalHandle(pMem);
  GlobalUnlock(pvVar3);
  pvVar3 = GlobalHandle(pMem);
  GlobalFree(pvVar3);
LAB_00428a3f:
  thunk_FUN_00458a30("Error loading wavefile","File corrupt or doesn\'t exist");
  return (undefined4 *)0x0;
}

