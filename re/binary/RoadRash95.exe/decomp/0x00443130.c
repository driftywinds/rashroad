
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00443130(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_88 + 0x84);
  if ((DAT_005cd4d6 != '\0') &&
     ((DAT_005959e4 != 0x184 || (DAT_005963a4 = DAT_005963a4 + 1, (DAT_005963a4 & 1) == 0)))) {
    thunk_FUN_00476d10();
    thunk_FUN_004770d0();
    if ((DAT_0061805a != '\0') && (DAT_005959e4 != 0x184)) {
      uVar4 = 1;
      pcVar5 = &DAT_005c51e4;
      do {
        if (pcVar5[-5] != '\0') {
          iVar2 = thunk_FUN_00477310();
          if (iVar2 == 0) {
            iVar2 = thunk_FUN_00476ad0();
            while (iVar2 != 0) {
              thunk_FUN_00476a60(local_88,0x80);
              FUN_00441660();
              iVar2 = thunk_FUN_00476ad0();
            }
          }
          else {
            if (*pcVar5 == '\0') {
              pcVar3 = (char *)thunk_FUN_004335a0();
            }
            else {
              pcVar3 = pcVar5;
            }
            thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x690),pcVar3);
            FUN_00441f00();
            thunk_FUN_00443830();
            thunk_FUN_004441e0();
            FUN_004421f0();
          }
        }
        uVar4 = uVar4 + 1;
        pcVar5 = pcVar5 + 0x20;
      } while (uVar4 < 8);
      return;
    }
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      iVar2 = thunk_FUN_00477310();
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_00476ad0();
        while (iVar2 != 0) {
          thunk_FUN_00476a60(local_88,0x80);
          FUN_00441660();
          iVar2 = thunk_FUN_00476ad0();
        }
      }
      else {
        if (DAT_005c51ac != '\0') {
          thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x688));
          DAT_005c51ac = '\0';
        }
        DAT_005cd47f = 1;
        if (DAT_005c51ad != '\0') {
          PostMessageA(DAT_005cd474,0x12,8,8);
          return;
        }
        cVar1 = thunk_FUN_0043a100();
        if (cVar1 == '\0') {
          thunk_FUN_00440610();
          return;
        }
      }
    }
  }
  return;
}

