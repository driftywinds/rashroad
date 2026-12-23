
/* WARNING: Removing unreachable block (ram,0x00489416) */
/* WARNING: Removing unreachable block (ram,0x00489452) */
/* WARNING: Removing unreachable block (ram,0x00489530) */
/* WARNING: Removing unreachable block (ram,0x00489505) */
/* WARNING: Removing unreachable block (ram,0x004894c9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004893e7(void)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint in_XCR0;
  uint uStack_1c;
  uint uStack_18;
  
  DAT_005d55e0 = 0;
  DAT_005a5938 = DAT_005a5938 | 1;
  BVar6 = IsProcessorFeaturePresent(10);
  if (BVar6 == 0) {
    return 0;
  }
  piVar1 = (int *)cpuid_basic_info(0);
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar9 = puVar2[3];
  if (((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) &&
     (((((uVar7 = *puVar2 & 0xfff3ff0, uVar7 == 0x106c0 || (uVar7 == 0x20660)) || (uVar7 == 0x20670)
        ) || ((uVar7 == 0x30650 || (uVar7 == 0x30660)))) || (uVar7 == 0x30670)))) {
    _DAT_005d55e4 = _DAT_005d55e4 | 1;
  }
  uVar11 = 0;
  uStack_18 = 0;
  uVar7 = 0;
  uStack_1c = 0;
  if (6 < *piVar1) {
    piVar3 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
    uVar11 = piVar3[1];
    uStack_18 = piVar3[2];
    if ((uVar11 & 0x200) != 0) {
      _DAT_005d55e4 = _DAT_005d55e4 | 2;
    }
    if (0 < *piVar3) {
      iVar4 = cpuid_Extended_Feature_Enumeration_info(7);
      uStack_1c = *(uint *)(iVar4 + 8);
    }
    if (0x23 < *piVar1) {
      iVar4 = cpuid(0x24);
      uVar7 = *(uint *)(iVar4 + 4);
    }
  }
  if ((uVar9 & 0x100000) == 0) {
    DAT_005a5930 = DAT_005a5930 & 0xfffffffe;
    DAT_005a5938 = DAT_005a5938 | 2;
    DAT_005d55e0 = 1;
    return 0;
  }
  uVar8 = DAT_005a5938 | 6;
  uVar10 = DAT_005a5930 & 0xffffffee;
  if ((uVar9 & 0x8000000) == 0) {
    DAT_005a5930 = uVar10;
    DAT_005a5938 = uVar8;
    DAT_005d55e0 = 2;
    return 0;
  }
  if ((uVar9 & 0x10000000) == 0) {
    DAT_005a5930 = uVar10;
    DAT_005a5938 = uVar8;
    DAT_005d55e0 = 2;
    return 0;
  }
  uVar5 = xinuse(0);
  in_XCR0 = in_XCR0 & (uint)uVar5;
  if ((in_XCR0 & 6) != 6) {
    DAT_005a5930 = uVar10;
    DAT_005a5938 = uVar8;
    DAT_005d55e0 = 2;
    return 0;
  }
  DAT_005d55e0 = 3;
  uVar9 = DAT_005a5938 | 0xe;
  if ((uVar11 & 0x20) != 0) {
    DAT_005d55e0 = 5;
    uVar9 = DAT_005a5930 & 0xffffffec;
    uVar10 = DAT_005a5938 | 0x2e;
    if ((uVar11 & 0xd0030000) != 0xd0030000) goto LAB_0048968a;
    uVar10 = DAT_005a5930 & 0xffffffec;
    uVar9 = DAT_005a5938 | 0x2e;
    if ((in_XCR0 & 0xe0) == 0xe0) {
      DAT_005a5938 = DAT_005a5938 | 0x6e;
      DAT_005d55e0 = 6;
      uVar9 = DAT_005a5930 & 0xffffffc8;
      uVar10 = DAT_005a5938;
      goto LAB_0048968a;
    }
  }
  DAT_005a5938 = uVar9;
  DAT_005a5930 = uVar10;
  uVar9 = DAT_005a5930;
  uVar10 = DAT_005a5938;
LAB_0048968a:
  DAT_005a5938 = uVar10;
  DAT_005a5930 = uVar9;
  if ((uStack_18 & 0x800000) != 0) {
    DAT_005a5930 = DAT_005a5930 & 0xfeffffff;
  }
  if (((uStack_1c & 0x80000) != 0) && ((in_XCR0 & 0xe0) == 0xe0)) {
    _DAT_005d55dc = uVar7 & 0x400ff;
    DAT_005a5930 = ~(uVar7 >> 0x10 & 7 | 0x1000028) & DAT_005a5930;
    if (1 < _DAT_005d55dc) {
      DAT_005a5930 = DAT_005a5930 & 0xffffffbf;
    }
  }
  return 0;
}

