
void __fastcall FUN_00470ca0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  
  iVar4 = 0;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    puVar7 = (uint *)(param_1 + 0x10);
    do {
      uVar5 = *puVar7;
      iVar4 = iVar4 + (uVar5 >> 0x18 & 0x7f);
      iVar2 = thunk_FUN_00456330();
      uVar1 = *puVar7;
      if (((int)uVar1 < 0) && (10 < ((byte)uVar1 & 0xf))) {
        uVar3 = DAT_006041a2 - 4;
      }
      else {
        uVar3 = (uint)DAT_006041a2;
      }
      *puVar7 = ((iVar2 % (int)((uVar5 >> 0xf & 0x1e) + 1) + iVar4) * 0x10000 ^ uVar1) & 0x7fff0000
                ^ uVar1;
      uVar5 = puVar7[1] >> 0xc & 7;
      if (((uVar5 != 0) && (uVar5 - 1 != (uint)DAT_006041a2)) ||
         (iVar2 = thunk_FUN_00456330(), (int)((uVar1 >> 0x14 & 0xf) + uVar3) < iVar2 % 10)) {
        *puVar7 = *puVar7 | 0x3f00;
      }
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 2;
    } while (iVar6 < *(int *)(param_1 + 8));
  }
  return;
}

