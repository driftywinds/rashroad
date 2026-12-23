
void thunk_FUN_004463a0(void)

{
  int iVar1;
  HGLOBAL pvVar2;
  int iVar3;
  
  if (DAT_005abc98 == 0) {
    DAT_005c5528 = 0;
    return;
  }
  DAT_005c53fc = 0;
  FUN_00446d70();
  if (((DAT_006041a1 == '\x03') || (DAT_006041a1 == '\x05')) || (DAT_006041a1 == '\x06')) {
    DAT_005c5400 = 3;
  }
  else {
    DAT_005c5400 = 0;
  }
  if (DAT_0058e014 == '\0') {
    iVar1 = thunk_FUN_00428340();
    if (iVar1 == 0) {
      iVar1 = FUN_00446560();
      if (iVar1 == 0) {
        DAT_00603704 = 0;
      }
      DAT_005c5528 = (uint)(iVar1 == 0);
    }
    else {
      if ((DAT_005abc98 != 0) && (DAT_0058e014 == '\0')) {
        if (DAT_0061b084 != (int *)0x0) {
          (**(code **)(*DAT_0061b084 + 8))(DAT_0061b084);
          DAT_0061b084 = (int *)0x0;
        }
        if (DAT_0061b068 != (LPCVOID)0x0) {
          pvVar2 = GlobalHandle(DAT_0061b068);
          GlobalUnlock(pvVar2);
          pvVar2 = GlobalHandle(DAT_0061b068);
          GlobalFree(pvVar2);
          DAT_0061b068 = (LPCVOID)0x0;
        }
        if (DAT_005a6908 == '\0') {
          thunk_FUN_00445560();
        }
        else {
          thunk_FUN_00411900();
        }
      }
      DAT_005c5528 = 0;
    }
    if (DAT_005a292d == '\0') {
      iVar1 = thunk_FUN_004452a0();
      DAT_006163d3 = iVar1 == 0;
    }
    else {
      thunk_FUN_00411850();
      DAT_006163d3 = 0;
    }
  }
  do {
    if (DAT_005c5404 < 1) {
      return;
    }
    DAT_005c5404 = DAT_005c5404 + -1;
    iVar3 = DAT_005c540c + 1;
    iVar1 = DAT_005c540c * 0x1c;
    DAT_005c540c = iVar3;
    if (9 < iVar3) {
      DAT_005c540c = 0;
    }
  } while (iVar1 != -0x5c5410);
  return;
}

