
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004eed3c(short *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  short *psVar6;
  wchar_t local_f8 [120];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_f8 + 0x7a);
  iVar2 = thunk_FUN_004dccd3();
  uVar5 = 0x1001;
  if (*(int *)(iVar2 + 0x60) != 0) {
    uVar5 = 3;
  }
  iVar3 = ___acrt_GetLocaleInfoEx_16(param_1,uVar5,local_f8,0x78);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    uVar4 = 1;
  }
  else {
    iVar3 = __wcsicmp(*(wchar_t **)(iVar2 + 0x50),local_f8);
    if (iVar3 == 0) {
      psVar6 = param_1;
      do {
        sVar1 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
      iVar3 = thunk_FUN_004e8a5b(iVar2 + 0x2a0,0x55,param_1,
                                 ((int)psVar6 - (int)(param_1 + 1) >> 1) + 1);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x58) | 4;
    }
    uVar4 = ~(*(uint *)(iVar2 + 0x58) >> 2) & 1;
  }
  return uVar4;
}

