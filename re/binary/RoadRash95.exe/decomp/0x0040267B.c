
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall
thunk_FUN_0043ae20(undefined2 param_1,char *param_2,int param_3,int param_4,uint param_5,
                  char param_6)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  char acStack_14 [12];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_14 + 0x10);
  iVar6 = param_4 * 0x4c;
  (&DAT_00594844)[param_4 * 0x13] = param_5;
  (&DAT_0059484c)[iVar6] = param_6;
  *(int *)(&DAT_00594848 + iVar6) = param_3;
  *(undefined2 *)(&DAT_0059484e + iVar6) = param_1;
  if (param_2 == (char *)0x0) {
    pcVar2 = (char *)thunk_FUN_004334f0();
  }
  else {
    pcVar2 = param_2;
  }
  pcVar4 = pcVar2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar4[(int)(&DAT_00594850 + iVar6 + (-1 - (int)pcVar2))] = cVar1;
  } while (cVar1 != '\0');
  uVar3 = 0x8000;
  if (param_6 != '\0') {
    uVar3 = 0x8040;
  }
  (&DAT_005941fc)[param_4 * 0xe] = uVar3;
  if (param_5 != 0xffffffff) {
    if (param_3 == 0) {
      uVar3 = thunk_FUN_0043f990(10);
      thunk_FUN_00411350(acStack_14,"%d:%s",param_5 / 600,uVar3);
    }
    else {
      pcVar2 = acStack_14;
      pcVar4 = *(char **)(DAT_005cd49c + 0x23c);
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    pcVar2 = s______________005952ac;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (DAT_005cd4cc == 2) {
      thunk_FUN_00411350(&DAT_005c3b58 + param_4 * 0x40,"%2d)  $%4d  %*s  %s",param_4 + 1,
                         (DAT_006041a2 + 1) * (&DAT_00594840)[param_4 * 0x13],pcVar4 + -0x5952ac,
                         acStack_14,&DAT_00594850 + iVar6);
    }
    else {
      thunk_FUN_00411350(&DAT_005c3b58 + param_4 * 0x40,"%2d)  %*s  %s",param_4 + 1,
                         pcVar4 + -0x5952ac,acStack_14,&DAT_00594850 + iVar6);
    }
    if ((&DAT_005941d8)[param_4 * 0xe] != 0) {
      if (param_2 == (char *)0x0) {
        iVar6 = 0;
        iVar7 = DAT_0058f1d8 + -1;
        if (0 < iVar7) {
          puVar5 = &DAT_00594200;
          do {
            bVar8 = iVar6 == param_4;
            iVar6 = iVar6 + 1;
            *puVar5 = bVar8;
            puVar5 = puVar5 + 0x38;
          } while (iVar6 < iVar7);
        }
        thunk_FUN_0043a630();
      }
      else {
        thunk_FUN_00439160();
      }
    }
    if (DAT_0061805a != '\0') {
      thunk_FUN_00441cb0(param_3,param_4,param_5);
    }
  }
  return;
}

