
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00488883(undefined4 param_1,uint param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  uint extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  longlong lVar9;
  undefined4 unaff_retaddr;
  uint local_8;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  lVar9 = (ulonglong)extraout_EDX << 0x20;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    lVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_005d5330 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_005d5334 = &param_1;
  _DAT_005d5220 = 0xc0000409;
  _DAT_005d5224 = 1;
  if ((param_2 != 0) && (param_3 == 0)) {
    param_2 = 0;
  }
  if (0xe < param_2) {
    param_2 = param_2 - 1;
  }
  _DAT_005d5230 = param_2 + 1;
  DAT_005d5234 = param_1;
  _DAT_005d522c = unaff_retaddr;
  _DAT_005d52fc = in_GS;
  _DAT_005d5300 = in_FS;
  _DAT_005d5304 = in_ES;
  _DAT_005d5308 = in_DS;
  _DAT_005d530c = unaff_EDI;
  _DAT_005d5310 = unaff_ESI;
  _DAT_005d5314 = unaff_EBX;
  _DAT_005d531c = uVar3;
  _DAT_005d5324 = unaff_EBP;
  DAT_005d5328 = unaff_retaddr;
  _DAT_005d532c = in_CS;
  _DAT_005d5338 = in_SS;
  for (local_8 = 0; _DAT_005d5318 = (undefined4)((ulonglong)lVar9 >> 0x20),
      _DAT_005d5320 = (undefined4)lVar9, local_8 < param_2; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_005d5238 + local_8 * 4) = *(undefined4 *)(param_3 + local_8 * 4);
    lVar9 = CONCAT44(_DAT_005d5318,_DAT_005d5320);
  }
  thunk_FUN_00488604(&PTR_DAT_00580258);
  return;
}

