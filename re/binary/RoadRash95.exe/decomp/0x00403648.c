
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0044f370(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_20;
  int iStack_18;
  
  if ((char)param_1[0x40] != '\0') {
    iVar8 = param_1[3];
    iVar6 = param_1[9];
    iVar9 = *(int *)(*param_1 + 0x24);
    uVar1 = *(undefined4 *)(iVar8 + 0x2c);
    uVar2 = *(undefined4 *)(iVar8 + 0x30);
    iVar4 = (uint)*(byte *)(iVar8 + 0x34) + (*(byte *)(iVar8 + 0x35) - 1);
    iVar7 = param_1[0xc];
    iVar3 = param_1[0x10];
    iVar5 = iVar7;
    iStack_34 = iVar6;
    iStack_30 = iVar9;
    iStack_2c = iVar3;
    iStack_20 = iVar9 + iVar7;
    iStack_18 = iVar6 + iVar3;
    if ((*(byte *)(iVar8 + 0x37) & 0x10) != 0) {
      iVar5 = iVar3;
      iStack_34 = iVar9;
      iStack_30 = iVar6;
      iStack_2c = iVar7;
      iStack_20 = iVar6 + iVar3;
      iStack_18 = iVar9 + iVar7;
    }
    iVar5 = iVar5 + -0x40000;
    iVar6 = iStack_2c + -0x40000;
    if ((*(char *)(iVar8 + 0x3c) != '\x03') ||
       (iStack_2c = 0x18, *(char *)(*(int *)(*param_1 + 0xc) + 0x3c) != '\x03')) {
      iStack_2c = 0x1f001f00;
    }
    iVar7 = 0;
    iVar8 = iStack_18;
    iVar9 = iStack_20;
    if (0 < iVar4) {
      do {
        if (((iVar5 < DAT_00591c0c * 0x10000) && (0 < iStack_20)) ||
           ((iVar6 < DAT_00591c0c * 0x10000 && (0 < iStack_18)))) {
          iVar5 = FUN_0044eeb0(uVar2,uVar1,iVar7);
          *(int *)(iVar5 + 0x30) = iStack_2c;
          thunk_FUN_0046cac0();
        }
        iVar9 = iStack_20 + iStack_30;
        iVar8 = iStack_18 + iStack_34;
        iVar7 = iVar7 + 1;
        iVar5 = iStack_20;
        iVar6 = iStack_18;
        iStack_20 = iVar9;
        iStack_18 = iVar8;
      } while (iVar7 < iVar4);
    }
    if (-1 < iVar4) {
      if (((iVar5 < DAT_00591c0c * 0x10000) && (0 < iVar9 + 0x40000)) ||
         ((iVar6 < DAT_00591c0c * 0x10000 && (0 < iVar8 + 0x40000)))) {
        iVar5 = FUN_0044eeb0(uVar2,uVar1,iVar7);
        *(int *)(iVar5 + 0x30) = iStack_2c;
        thunk_FUN_0046cac0();
      }
    }
  }
  return;
}

