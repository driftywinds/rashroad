
void __fastcall FUN_00420760(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  LSTATUS LVar6;
  byte bVar7;
  ushort uVar8;
  byte bVar9;
  undefined4 local_10;
  undefined2 local_c;
  char local_5;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = (iVar2 + -0xa0) * 2;
  if ((iVar2 == 0xa2) || (iVar2 == 0xa3)) {
    local_c = 0;
    local_10 = (HKEY)((uint)local_10 & 0xffff0000);
    FUN_00420b40();
    do {
      iVar3 = FUN_00422540();
      if (iVar3 != 0) {
        if (iVar3 == 0x1b) goto LAB_004208a6;
        uVar8 = (ushort)(byte)iVar3 << 8;
        local_5 = '\x01';
        local_10._0_2_ = CONCAT11((byte)iVar3,(undefined1)local_10);
        goto LAB_0042080f;
      }
      iVar3 = FUN_00421dc0();
    } while (iVar3 == 0);
    uVar8 = (ushort)iVar3 & 0xff;
    local_5 = '\0';
    local_10 = (HKEY)CONCAT31(local_10._1_3_,(char)iVar3);
LAB_0042080f:
    bVar9 = (byte)(uVar8 >> 8);
    if (bVar9 == 0x93) {
      local_c = CONCAT11(0x95,(undefined1)local_c);
    }
    else {
      bVar7 = (byte)uVar8;
      if (bVar7 == 0x24) {
        local_c = CONCAT11(local_c._1_1_,0x22);
      }
      else if (bVar7 == 0x28) {
        local_c = CONCAT11(local_c._1_1_,0x26);
      }
      else if (bVar7 == 0x29) {
        local_c = CONCAT11(local_c._1_1_,0x2a);
      }
      else {
        FUN_00420b40();
        do {
          while (uVar4 = FUN_00422540(), local_5 != '\0') {
            if (uVar4 == 0x1b) goto LAB_004208a6;
            if ((uVar4 != 0) && (uVar4 != bVar9)) {
              local_c = CONCAT11((char)uVar4,(undefined1)local_c);
              goto LAB_00420878;
            }
          }
          if (uVar4 == 0x1b) goto LAB_004208a6;
          uVar4 = FUN_00421dc0();
        } while ((uVar4 == 0) || (uVar4 == bVar7));
        local_c = CONCAT11(local_c._1_1_,(char)uVar4);
      }
    }
LAB_00420878:
    *(undefined2 *)(&DAT_00590e18 + iVar1) = (undefined2)local_10;
    (&DAT_00590e26)[iVar2 + -0xa0] = local_c;
    FUN_00420ac0();
    FUN_00420ac0();
    FUN_00420bf0();
    FUN_00420bf0();
  }
  else {
    FUN_00420b40();
    do {
      iVar2 = FUN_00422540();
      if (iVar2 != 0) {
        if (iVar2 == 0x1b) goto LAB_004208a6;
        iVar3 = 0;
        goto LAB_004207a9;
      }
      iVar3 = FUN_00421dc0();
    } while (iVar3 == 0);
    iVar2 = 0;
LAB_004207a9:
    (&DAT_00590e19)[iVar1] = (char)iVar2;
    (&DAT_00590e18)[iVar1] = (char)iVar3;
    FUN_00420ac0();
    FUN_00420bf0();
  }
LAB_004208a6:
  FUN_00420b40();
  if (DAT_00590e50 != 0) {
    piVar5 = &DAT_00590e50;
    do {
      *(undefined1 *)(piVar5 + 8) = 1;
      piVar5 = piVar5 + 0xe;
    } while (*piVar5 != 0);
  }
  *(undefined1 *)(DAT_005aa528 + 0x28) = 0;
  thunk_FUN_0043a630();
  LVar6 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_10,(LPDWORD)0x0);
  if (LVar6 == 0) {
    RegSetValueExA(local_10,"Controls",0,3,&DAT_00590e18,0x16);
    RegCloseKey(local_10);
  }
  return;
}

