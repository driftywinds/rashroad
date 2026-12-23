
void __fastcall
thunk_FUN_0046e470(ushort *param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  byte bStack_30;
  byte bStack_28;
  byte bStack_24;
  ushort *puStack_20;
  int iStack_1c;
  ushort *puStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  uint *puStack_8;
  
  if (((DAT_005ce858 != 0) && (puStack_8 = DAT_005ce864, DAT_005ce864 != (uint *)0x0)) &&
     (param_1 != (ushort *)0x0)) {
    puStack_18 = param_1;
    iStack_14 = param_2;
    FUN_0046e1e0(&iStack_1c);
    FUN_0046e1e0(&iStack_c);
    FUN_0046e1e0(&puStack_20);
    iVar1 = (1 << ((byte)iStack_1c & 0x1f)) + -1;
    iStack_10 = 1;
    if (0 < iVar1) {
      iStack_10 = iVar1;
    }
    iVar2 = (1 << ((byte)iStack_c & 0x1f)) + -1;
    iVar1 = 1;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    iVar3 = (1 << ((byte)puStack_20 & 0x1f)) + -1;
    iStack_1c = DAT_005ce860;
    iVar2 = 1;
    if (0 < iVar3) {
      iVar2 = iVar3;
    }
    if (0 < DAT_005ce860) {
      iVar3 = DAT_005ce85c;
      iVar5 = DAT_005ce860;
      do {
        puStack_20 = param_1;
        puVar6 = puStack_20;
        if (0 < iVar3) {
          iStack_c = iVar3;
          do {
            uVar4 = (uint)*puVar6;
            puVar6 = puVar6 + 1;
            *puStack_8 = ((int)(((uVar4 & param_3 & 0xffff) >> (bStack_24 & 0x1f)) * 0xff) /
                          iStack_10 << 8 |
                         (int)(((uVar4 & param_4 & 0xffff) >> (bStack_28 & 0x1f)) * 0xff) / iVar1)
                         << 8 | (int)(((uVar4 & param_5 & 0xffff) >> (bStack_30 & 0x1f)) * 0xff) /
                                iVar2;
            puStack_8 = puStack_8 + 1;
            iStack_c = iStack_c + -1;
          } while (iStack_c != 0);
          iStack_c = 0;
          iVar3 = DAT_005ce85c;
          puVar6 = puStack_18;
        }
        puStack_18 = (ushort *)((int)puVar6 + iStack_14);
        iVar5 = iVar5 + -1;
        param_1 = puStack_18;
      } while (iVar5 != 0);
      iStack_1c = 0;
    }
    FUN_0046ded0();
  }
  return;
}

