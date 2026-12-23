
int FUN_004eee24(wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  uint uVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  int local_8;
  
  if ((param_1 != (wchar_t *)0x0) && (uVar6 = 0, *param_1 != L'\0')) {
    pwVar5 = L"ACP";
    pwVar4 = param_1;
    do {
      wVar1 = *pwVar4;
      bVar7 = (ushort)wVar1 < (ushort)*pwVar5;
      if (wVar1 != *pwVar5) {
LAB_004eee6f:
        uVar2 = -(uint)bVar7 | 1;
        goto LAB_004eee74;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar7 = (ushort)wVar1 < (ushort)pwVar5[1];
      if (wVar1 != pwVar5[1]) goto LAB_004eee6f;
      pwVar4 = pwVar4 + 2;
      pwVar5 = pwVar5 + 2;
    } while (wVar1 != L'\0');
    uVar2 = 0;
LAB_004eee74:
    if (uVar2 != 0) {
      iVar3 = __wcsicmp(param_1,L"utf8");
      if (iVar3 == 0) {
        return 0xfde9;
      }
      iVar3 = __wcsicmp(param_1,L"utf-8");
      if (iVar3 == 0) {
        return 0xfde9;
      }
      pwVar5 = L"OCP";
      pwVar4 = param_1;
      do {
        wVar1 = *pwVar4;
        bVar7 = (ushort)wVar1 < (ushort)*pwVar5;
        if (wVar1 != *pwVar5) {
LAB_004eeec5:
          uVar6 = -(uint)bVar7 | 1;
          break;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar7 = (ushort)wVar1 < (ushort)pwVar5[1];
        if (wVar1 != pwVar5[1]) goto LAB_004eeec5;
        pwVar4 = pwVar4 + 2;
        pwVar5 = pwVar5 + 2;
      } while (wVar1 != L'\0');
      if (uVar6 != 0) {
        iVar3 = thunk_FUN_004db8ee(param_1);
        return iVar3;
      }
      uVar8 = 0x2000000b;
      goto LAB_004eef00;
    }
  }
  uVar8 = 0x20001004;
LAB_004eef00:
  iVar3 = ___acrt_GetLocaleInfoEx_16(param_2 + 0x250,uVar8,&local_8,2);
  if (iVar3 == 0) {
    return 0;
  }
  if (local_8 < 3) {
    return 0xfde9;
  }
  return local_8;
}

