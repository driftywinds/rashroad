
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_00476d10(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_10c [3];
  char acStack_109 [257];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_109 + 0x105);
  if (DAT_005959e4 == 0x184) {
    if ((&DAT_005d50c4)[DAT_0061805a] != 0) {
      DAT_005d50c0 = DAT_005d50c0 + '\x01';
      (&DAT_005d5124)[DAT_0061805a] = (&DAT_005d5124)[DAT_0061805a] + 1;
      iVar1 = thunk_FUN_004784e0();
      while (0 < iVar1) {
        switch((&DAT_005d50c4)[DAT_0061805a]) {
        case 1:
        case 2:
          DAT_005d5174 = 0;
          (&DAT_005d50c4)[DAT_0061805a] = 3;
        case 3:
          iVar1 = thunk_FUN_00478590(acStack_109 + 1,1);
          while (iVar1 == 1) {
            if (acStack_109[1] == '\x10') {
              DAT_005d5174 = DAT_005d5174 + 1;
              if (1 < DAT_005d5174) {
                (&DAT_005d50c4)[DAT_0061805a] = 4;
                break;
              }
            }
            else {
              DAT_005d5174 = 0;
            }
            iVar1 = thunk_FUN_00478590(acStack_109 + 1,1);
          }
          break;
        case 4:
          iVar1 = thunk_FUN_00478590(acStack_109 + 1,1);
          if (iVar1 == 1) {
            DAT_005d517c = acStack_109[1];
            switch(acStack_109[1]) {
            case '\x01':
            case '\x04':
            case '\x05':
            case '\n':
              DAT_005d5178 = 0x4c;
              break;
            default:
              goto switchD_00476e55_caseD_2;
            case '\x06':
              DAT_005d5178 = 6;
              break;
            case '\t':
              DAT_005d5178 = 0xda;
              break;
            case '\x10':
              goto switchD_00476d88_default;
            }
            (&DAT_005d50c4)[DAT_0061805a] = 5;
          }
          break;
        case 5:
          iVar3 = DAT_005d5178 + -1;
          iVar1 = thunk_FUN_004784e0();
          if (iVar1 < iVar3) {
            return;
          }
          acStack_109[1] = DAT_005d517c;
          iVar1 = thunk_FUN_00478590(acStack_109 + 2,iVar3);
          if (iVar1 == DAT_005d5178 + -1) {
            iVar3 = thunk_FUN_004786f0();
            iVar1 = DAT_005d5178;
            uVar2 = (uint)DAT_0061805a;
            if (iVar3 == 0) {
              (&DAT_005d50c4)[uVar2] = 2;
              if (acStack_109[iVar1] == '\x10') {
                (&DAT_005d50c4)[uVar2] = 3;
                DAT_005d5174 = 1;
              }
              break;
            }
            FUN_00476bc0();
          }
switchD_00476e55_caseD_2:
          (&DAT_005d50c4)[DAT_0061805a] = 2;
        }
switchD_00476d88_default:
        iVar1 = thunk_FUN_004784e0();
      }
    }
  }
  else {
    DAT_005d50c0 = DAT_005d50c0 + '\x01';
    uVar2 = thunk_FUN_00457030(auStack_10c);
    if (uVar2 != 0) {
      do {
        if (0xff < uVar2) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0048876f();
        }
        acStack_109[uVar2 + 1] = '\0';
        FUN_00476bc0();
        uVar2 = thunk_FUN_00457030(auStack_10c);
      } while (uVar2 != 0);
      return;
    }
  }
  return;
}

