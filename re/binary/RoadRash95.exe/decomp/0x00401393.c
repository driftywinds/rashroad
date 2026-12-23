
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall thunk_FUN_0042a300(undefined4 param_1,int param_2,undefined1 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piStack_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_38 + 0x34);
  iStack_40 = CONCAT31(iStack_40._1_3_,param_3);
  iStack_40 = FUN_00429900(iStack_40);
  if (iStack_40 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iStack_40 + 4);
  if (param_2 == 0) {
    thunk_FUN_004dac68(*(undefined4 *)(iVar2 + 0x24),auStack_38,0x30);
    iVar1 = thunk_FUN_0042adf0();
    iStack_44 = iVar1;
    if (iVar1 == 0) {
      FUN_004293a0();
      thunk_FUN_0042acf0();
      return 0;
    }
    thunk_FUN_004d8f7c(*(undefined4 *)(iVar2 + 0x24),uStack_28,0);
    thunk_FUN_004dac68(*(undefined4 *)(iVar2 + 0x24),iVar1,uStack_24);
  }
  else {
    iVar5 = *(int *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0x10) = iVar5;
    *(int *)(iVar2 + 0x10) = *(int *)(iVar5 + 0x10) + iVar5;
    iVar1 = thunk_FUN_0042adf0();
    iStack_44 = iVar1;
    if (iVar1 == 0) {
      FUN_004293a0();
      thunk_FUN_0042acf0();
      return 0;
    }
    thunk_FUN_0048a7a0(iVar1,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar5 + 0x14));
  }
  iVar2 = *(int *)(iVar1 + 8);
  iStack_3c = iVar1 + 0x10;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iStack_48 = 0;
  if (0 < iVar2) {
    do {
      iVar5 = iStack_3c;
      if ((*(uint *)(iStack_3c + 0x10) & 0x100) != 0) {
        iVar2 = thunk_FUN_0042a880(auStack_50,&iStack_4c);
        if (iVar2 == 0) {
          DAT_006185dc = 3;
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar2 + 0x14);
          if (iVar1 == 0) {
            iVar1 = thunk_FUN_0042adf0();
            if (iVar1 == 0) {
              DAT_006185dc = 1;
            }
            else {
              iStack_4c = FUN_00429490();
              if (iStack_4c == 0) {
                if (DAT_006185dc != 0) {
                  thunk_FUN_0042acf0();
                  iVar1 = 0;
                  goto LAB_0042a514;
                }
              }
              else if (*piStack_54 == 0) {
                if (piStack_54[0xc] != *(int *)(iVar2 + 8)) {
                  piStack_54[0xc] = *(int *)(iVar2 + 8);
                  thunk_FUN_004d8f7c(*(undefined4 *)(iStack_4c + 0x24),*(undefined4 *)(iVar2 + 8),0)
                  ;
                }
                iVar3 = thunk_FUN_004dac68(*(undefined4 *)(iStack_4c + 0x24),iVar1,
                                           *(undefined4 *)(iVar2 + 0xc));
                iVar5 = iStack_3c;
                piStack_54[0xc] = piStack_54[0xc] + iVar3;
                if (iVar3 < *(int *)(iVar2 + 0xc)) {
                  thunk_FUN_0042acf0();
                  iVar1 = 0;
                  goto LAB_0042a514;
                }
              }
              else {
                if (piStack_54[5] != *(int *)(iVar2 + 8)) {
                  piStack_54[5] = *(int *)(iVar2 + 8);
                  pcVar4 = (char *)(*(int *)(iVar2 + 8) + piStack_54[3]);
                  piStack_54[4] = (int)pcVar4;
                  _DAT_006185cc = (int)*pcVar4;
                }
                iVar5 = iStack_3c;
              }
              *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) | 1;
              *(int *)(iVar2 + 0x14) = iVar1;
            }
          }
        }
LAB_0042a514:
        *(int *)(iVar5 + 0x14) = iVar1;
        iVar1 = iStack_44;
      }
      iVar2 = *(int *)(iVar1 + 8);
      iStack_48 = iStack_48 + 1;
      iStack_3c = iVar5 + 0x20;
    } while (iStack_48 < iVar2);
  }
  *param_4 = iVar2;
  *(uint *)(iStack_40 + 0x24) = *(uint *)(iStack_40 + 0x24) | 1;
  *(int *)(iStack_40 + 0x10) = iVar1;
  return iStack_40;
}

