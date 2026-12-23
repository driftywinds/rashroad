
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0046d620(void)

{
  uint uVar1;
  void *pvVar2;
  void *_Dst;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  
  thunk_FUN_00469b00(DAT_00591c04 << (DAT_005a292a & 0x1f),DAT_00591c08 << (DAT_005a292a & 0x1f));
  DAT_00602640 = FUN_0046c700();
  DAT_00602300 = FUN_0046c700();
  if (DAT_005ce854 == '\0') {
    DAT_005ce844 = (void *)0x0;
    _Dst = (void *)thunk_FUN_0042adf0();
    DAT_005ce844 = _Dst;
    if (_Dst != (void *)0x0) {
      _memset(_Dst,0,42000);
      DAT_005ce848 = (int)_Dst + 0xa368;
      _DAT_005ce850 = 0xfa;
      iVar4 = 0xf9;
      pvVar2 = _Dst;
      DAT_005ce84c = _Dst;
      do {
        pvVar6 = pvVar2;
        *(void **)((int)pvVar6 + 4) = (void *)((int)pvVar6 + 0xa8);
        *(int *)((int)pvVar6 + 0x68) = (int)pvVar6 + 0x110;
        iVar4 = iVar4 + -1;
        pvVar2 = (void *)((int)pvVar6 + 0xa8);
      } while (iVar4 != 0);
      *(undefined4 *)((int)_Dst + 0xa3d0) = 0;
      *(int *)((int)_Dst + 0xa36c) = (int)pvVar6 + 0x150;
    }
    puVar5 = (uint *)&DAT_00602660;
    uVar7 = 1;
    uVar8 = 0xffffffff;
    do {
      puVar5 = puVar5 + 1;
      if ((uVar8 & uVar7) == uVar7) {
        uVar3 = 0;
        uVar1 = uVar7;
        while (uVar1 = (int)uVar1 >> 1, uVar1 != 0) {
          uVar3 = uVar3 + 1;
        }
        uVar3 = uVar3 | 0x80000000;
      }
      else {
        uVar3 = (int)(0x400000 / (ulonglong)uVar7) << 9 | uVar7;
      }
      uVar8 = uVar8 - 1;
      *puVar5 = uVar3;
      uVar7 = uVar7 + 1;
    } while (-0x400 < (int)uVar8);
    DAT_005ce854 = '\x01';
  }
  return;
}

