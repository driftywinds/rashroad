
void __fastcall thunk_FUN_00476590(int param_1,byte param_2,undefined1 param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined *puVar3;
  ushort *puVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uStack_8;
  
  uVar5 = (ushort)param_2;
  uStack_8 = (uint)param_2 << 0x18;
  iVar6 = 0;
  puVar3 = &DAT_005cffe8 + param_1 * 0xf;
  puVar4 = (ushort *)(&DAT_005cfef8 + param_1 * 0x1e);
  do {
    uVar2 = *puVar4;
    uStack_8 = CONCAT22(uStack_8._2_2_,uVar5) & 0xffff00ff;
    if ((uVar5 & 0xff) <= uVar2) {
      uVar1 = *puVar3;
      *puVar4 = (ushort)uStack_8;
      *puVar3 = param_3;
      if (uVar2 == 0xffff) {
        return;
      }
      if (uVar2 == uStack_8._3_1_) {
        return;
      }
      uStack_8 = (uint)(byte)uVar2 << 0x18;
      param_3 = uVar1;
      uVar5 = uVar2;
    }
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (0xe < iVar6) {
      return;
    }
  } while( true );
}

