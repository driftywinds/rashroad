
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00438df0(void)

{
  int *piVar1;
  UINT uElapse;
  int iVar2;
  COLORREF color;
  int iVar3;
  int *piVar4;
  HDC local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005c3f1c != 0) {
    if (DAT_0061830c < 2) {
      KillTimer(DAT_005cd474,7);
      uElapse = 0x5dc;
      if (DAT_0061830c != 0) {
        uElapse = 0xf;
      }
      SetTimer(DAT_005cd474,7,uElapse,(TIMERPROC)0x0);
      DAT_0061830c = DAT_0061830c + 1;
    }
    if (DAT_00618300 == '\0') {
      DAT_00618300 = 1;
      thunk_FUN_004351c0();
      thunk_FUN_004351c0();
      thunk_FUN_004351c0();
      (**(code **)(*DAT_005cd4a0 + 0x1c))(DAT_005cd4a0,0,0,DAT_005cd494,0,0x10);
      iVar3 = DAT_00618304;
      if ((DAT_005c3f1c != 0) &&
         (iVar2 = (**(code **)(*DAT_005cd4a0 + 0x44))(DAT_005cd4a0,&local_1c), iVar2 == 0)) {
        local_18.bottom = iVar3 + 0x18;
        piVar4 = (int *)(DAT_005c3f1c + DAT_00618308 * 4);
        local_18.top = iVar3;
        piVar1 = piVar4 + 0x14;
        local_18.right = 0x280;
        local_18.left = iVar2;
        SetBkMode(local_1c,1);
        SelectObject(local_1c,DAT_005c3f2c);
        SelectObject(local_1c,DAT_005c3f18);
        for (; (piVar4 <= piVar1 && (*piVar4 != 0)); piVar4 = piVar4 + 1) {
          SetTextColor(local_1c,0);
          DrawTextExA(local_1c,(LPSTR)(*piVar4 + 1),-1,&local_18,DAT_00618310,
                      (LPDRAWTEXTPARAMS)&DAT_005952cc);
          OffsetRect(&local_18,-2,-2);
          switch(*(undefined1 *)*piVar4) {
          case 0x47:
            color = 0xa0a0a0;
            break;
          default:
            color = 0xf0ffde;
            break;
          case 0x4f:
            color = 0x3264ff;
            break;
          case 0x52:
            color = 0xff;
            break;
          case 0x59:
            color = 0x80e1e1;
          }
          SetTextColor(local_1c,color);
          DrawTextExA(local_1c,(LPSTR)(*piVar4 + 1),-1,&local_18,DAT_00618310,
                      (LPDRAWTEXTPARAMS)&DAT_005952cc);
          OffsetRect(&local_18,2,0x1a);
        }
        (**(code **)(*DAT_005cd4a0 + 0x68))(DAT_005cd4a0,local_1c);
      }
      (**(code **)(*DAT_005cd4a8 + 0x1c))(DAT_005cd4a8,0,0,DAT_005cd4a0,0,0x10);
      FUN_0043a030();
      DAT_00618304 = DAT_00618304 - DAT_00594cb4;
      if (DAT_00618304 < -0x17) {
        DAT_00618308 = DAT_00618308 + 1;
        DAT_00618304 = 0;
        if (*(int *)(DAT_005c3f1c + DAT_00618308 * 4) == 0) {
          if (PTR_FUN_0059407c == (undefined *)0x0) {
            iVar3 = DAT_00594054;
          }
          else {
            iVar3 = (*(code *)PTR_FUN_0059407c)();
          }
          if (iVar3 != 0) {
            thunk_FUN_0043b890();
          }
        }
      }
      DAT_00618300 = '\0';
    }
  }
  return;
}

