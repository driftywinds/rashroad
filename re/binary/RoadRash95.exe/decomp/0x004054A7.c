
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_004eaa75(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  BYTE *pBVar6;
  wchar_t *pwVar7;
  int iVar8;
  undefined2 *puVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbStack_20;
  _cpinfo _Stack_1c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(&_Stack_1c)[1].DefaultChar;
  uVar3 = getSystemCP(param_1);
  if (uVar3 == 0) {
LAB_004eac62:
    FUN_004ea493(param_2);
    return 0;
  }
  uVar13 = 0;
  uVar4 = 0;
  pbStack_20 = (byte *)0x0;
  do {
    if (*(uint *)((int)&DAT_005a61e8 + uVar4) == uVar3) {
      _memset((void *)(param_2 + 0x18),0,0x101);
      iVar8 = (int)pbStack_20 * 0x30;
      pbStack_20 = (byte *)(iVar8 + 0x5a61f8);
      do {
        bVar1 = *pbStack_20;
        pbVar10 = pbStack_20;
        while ((bVar1 != 0 && (pbVar10[1] != 0))) {
          uVar4 = (uint)*pbVar10;
          if (uVar4 <= pbVar10[1]) {
            pbVar12 = (byte *)(param_2 + 0x19 + uVar4);
            do {
              if (0xff < uVar4) break;
              *pbVar12 = *pbVar12 | (&DAT_005a61e4)[uVar13];
              uVar4 = uVar4 + 1;
              pbVar12 = pbVar12 + 1;
            } while (uVar4 <= pbVar10[1]);
          }
          pbVar10 = pbVar10 + 2;
          bVar1 = *pbVar10;
        }
        uVar13 = uVar13 + 1;
        pbStack_20 = pbStack_20 + 8;
      } while (uVar13 < 4);
      *(uint *)(param_2 + 4) = uVar3;
      *(undefined4 *)(param_2 + 8) = 1;
      pwVar7 = CPtoLocaleName(uVar3);
      *(wchar_t **)(param_2 + 0x21c) = pwVar7;
      puVar9 = (undefined2 *)(param_2 + 0xc);
      puVar11 = (undefined2 *)(iVar8 + 0x5a61ec);
      iVar8 = 6;
      do {
        uVar2 = *puVar11;
        puVar11 = puVar11 + 1;
        *puVar9 = uVar2;
        puVar9 = puVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      goto LAB_004eac5a;
    }
    pbStack_20 = (byte *)((int)pbStack_20 + 1);
    uVar4 = uVar4 + 0x30;
  } while (uVar4 < 0xf0);
  if ((uVar3 == 65000) || (BVar5 = IsValidCodePage(uVar3 & 0xffff), BVar5 == 0)) {
    return 0xffffffff;
  }
  if (uVar3 == 0xfde9) {
    *(undefined4 *)(param_2 + 4) = 0xfde9;
    *(undefined4 *)(param_2 + 0x21c) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0;
  }
  else {
    BVar5 = GetCPInfo(uVar3,&_Stack_1c);
    if (BVar5 == 0) {
      if (DAT_005d67bc == 0) {
        return 0xffffffff;
      }
      goto LAB_004eac62;
    }
    _memset((void *)(param_2 + 0x18),0,0x101);
    *(uint *)(param_2 + 4) = uVar3;
    *(undefined4 *)(param_2 + 0x21c) = 0;
    if (_Stack_1c.MaxCharSize == 2) {
      pBVar6 = _Stack_1c.LeadByte;
      while ((_Stack_1c.LeadByte[0] != 0 && (bVar1 = pBVar6[1], bVar1 != 0))) {
        uVar3 = (uint)*pBVar6;
        if (uVar3 <= bVar1) {
          pbVar10 = (byte *)(param_2 + 0x19 + uVar3);
          iVar8 = (bVar1 - uVar3) + 1;
          do {
            *pbVar10 = *pbVar10 | 4;
            pbVar10 = pbVar10 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        pBVar6 = pBVar6 + 2;
        _Stack_1c.LeadByte[0] = *pBVar6;
      }
      pbVar10 = (byte *)(param_2 + 0x1a);
      iVar8 = 0xfe;
      do {
        *pbVar10 = *pbVar10 | 8;
        pbVar10 = pbVar10 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      pwVar7 = CPtoLocaleName(*(int *)(param_2 + 4));
      *(wchar_t **)(param_2 + 0x21c) = pwVar7;
      uVar13 = 1;
    }
  }
  *(uint *)(param_2 + 8) = uVar13;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
LAB_004eac5a:
  FUN_004ea50e(param_2);
  return 0;
}

