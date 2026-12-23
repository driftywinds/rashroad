
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004ee9a4(short *param_1)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  short *psVar8;
  wchar_t local_88 [64];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_88 + 0x42);
  iVar4 = thunk_FUN_004dccd3();
  uVar6 = 0x1002;
  if (*(int *)(iVar4 + 100) != 0) {
    uVar6 = 7;
  }
  iVar5 = ___acrt_GetLocaleInfoEx_16(param_1,uVar6,local_88,0x40);
  if (iVar5 == 0) {
    *(undefined4 *)(iVar4 + 0x58) = 0;
    return 1;
  }
  iVar5 = __wcsicmp(*(wchar_t **)(iVar4 + 0x54),local_88);
  if (iVar5 != 0) goto LAB_004eeb08;
  uVar6 = 0x1001;
  if (*(int *)(iVar4 + 0x60) != 0) {
    uVar6 = 3;
  }
  iVar5 = ___acrt_GetLocaleInfoEx_16(param_1,uVar6,local_88,0x40);
  if (iVar5 == 0) goto LAB_004eea3a;
  iVar5 = __wcsicmp(*(wchar_t **)(iVar4 + 0x50),local_88);
  psVar7 = param_1;
  if (iVar5 == 0) {
    *(uint *)(iVar4 + 0x58) = *(uint *)(iVar4 + 0x58) | 0x304;
    do {
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
LAB_004eeae3:
    iVar5 = thunk_FUN_004e8a5b(iVar4 + 0x2a0,0x55,param_1,
                               ((int)psVar7 - (int)(param_1 + 1) >> 1) + 1);
    if (iVar5 != 0) goto LAB_004eec77;
  }
  else if ((*(uint *)(iVar4 + 0x58) & 2) == 0) {
    if ((*(int *)(iVar4 + 0x5c) == 0) ||
       (iVar5 = __wcsnicmp(*(wchar_t **)(iVar4 + 0x50),local_88,*(size_t *)(iVar4 + 0x5c)),
       iVar5 != 0)) {
      if (((*(byte *)(iVar4 + 0x58) & 1) != 0) || (iVar5 = FUN_004eef50(param_1), iVar5 == 0))
      goto LAB_004eeb08;
      *(uint *)(iVar4 + 0x58) = *(uint *)(iVar4 + 0x58) | 1;
      do {
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar2 != 0);
    }
    else {
      *(uint *)(iVar4 + 0x58) = *(uint *)(iVar4 + 0x58) | 2;
      do {
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar2 != 0);
    }
    goto LAB_004eeae3;
  }
LAB_004eeb08:
  if ((*(uint *)(iVar4 + 0x58) & 0x300) == 0x300) goto LAB_004eec2f;
  uVar6 = 0x1001;
  if (*(int *)(iVar4 + 0x60) != 0) {
    uVar6 = 3;
  }
  iVar5 = ___acrt_GetLocaleInfoEx_16(param_1,uVar6,local_88,0x40);
  if (iVar5 == 0) {
LAB_004eea3a:
    *(undefined4 *)(iVar4 + 0x58) = 0;
    return 1;
  }
  iVar5 = __wcsicmp(*(wchar_t **)(iVar4 + 0x50),local_88);
  if (iVar5 != 0) goto LAB_004eec2f;
  uVar3 = *(uint *)(iVar4 + 0x58);
  *(uint *)(iVar4 + 0x58) = uVar3 | 0x200;
  psVar7 = param_1;
  if (*(int *)(iVar4 + 0x60) == 0) {
    if (*(int *)(iVar4 + 0x5c) != 0) {
      psVar8 = *(short **)(iVar4 + 0x50);
      psVar1 = psVar8 + 1;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      if ((int)psVar8 - (int)psVar1 >> 1 == *(int *)(iVar4 + 0x5c)) {
        iVar5 = FUN_004eef50(param_1);
        if (iVar5 == 0) {
          psVar8 = *(short **)(iVar4 + 0x50);
          psVar1 = psVar8 + 1;
          do {
            sVar2 = *psVar8;
            psVar8 = psVar8 + 1;
          } while (sVar2 != 0);
          iVar5 = _GetPrimaryLen(*(undefined4 *)(iVar4 + 0x50));
          if (iVar5 == (int)psVar8 - (int)psVar1 >> 1) goto LAB_004eec2f;
        }
        *(uint *)(iVar4 + 0x58) = *(uint *)(iVar4 + 0x58) | 0x100;
        if (*(short *)(iVar4 + 0x2a0) != 0) goto LAB_004eec2f;
        do {
          sVar2 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar2 != 0);
        goto LAB_004eec17;
      }
    }
    *(uint *)(iVar4 + 0x58) = uVar3 | 0x300;
    if (*(short *)(iVar4 + 0x2a0) != 0) goto LAB_004eec2f;
    do {
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
  }
  else {
    *(uint *)(iVar4 + 0x58) = uVar3 | 0x300;
    if (*(short *)(iVar4 + 0x2a0) != 0) goto LAB_004eec2f;
    do {
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
  }
LAB_004eec17:
  iVar5 = thunk_FUN_004e8a5b(iVar4 + 0x2a0,0x55,param_1,((int)psVar7 - (int)(param_1 + 1) >> 1) + 1)
  ;
  if (iVar5 != 0) {
LAB_004eec77:
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_004eec2f:
  return ~(*(uint *)(iVar4 + 0x58) >> 2) & 1;
}

