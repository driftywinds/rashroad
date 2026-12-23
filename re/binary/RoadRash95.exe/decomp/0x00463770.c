
void __fastcall FUN_00463770(char *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_1 == '\x01') {
    if (DAT_005cda24 == 1) {
      bVar1 = param_1[5];
      bVar2 = param_1[6];
      uVar6 = bVar1 >> 5 & 1;
      uVar5 = uVar6 | 2;
      if ((bVar1 & 0x40) == 0) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 4;
      if ((bVar1 & 0x10) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 8;
      if (-1 < (char)bVar1) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 0x10;
      if ((bVar2 & 1) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 0x20;
      if ((bVar2 & 2) == 0) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 0x100;
      if ((bVar2 & 0x10) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 0x200;
      if ((bVar2 & 0x20) == 0) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 0x400;
      if ((bVar2 & 0x40) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 0x800;
      if (-1 < (char)bVar2) {
        uVar5 = uVar6;
      }
      cVar3 = param_1[9];
      cVar4 = param_1[8];
    }
    else {
      if (DAT_005cda24 != 2) {
        return;
      }
      bVar1 = param_1[8];
      bVar2 = param_1[9];
      uVar6 = bVar1 >> 5 & 1;
      uVar5 = uVar6 | 2;
      if ((bVar1 & 0x40) == 0) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 4;
      if ((bVar1 & 0x10) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 8;
      if (-1 < (char)bVar1) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 0x10;
      if ((bVar2 & 1) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 0x20;
      if ((bVar2 & 2) == 0) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 0x100;
      if ((bVar2 & 0x10) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 0x200;
      if ((bVar2 & 0x20) == 0) {
        uVar5 = uVar6;
      }
      uVar6 = uVar5 | 0x400;
      if ((bVar2 & 0x40) == 0) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6 | 0x800;
      if (-1 < (char)bVar2) {
        uVar5 = uVar6;
      }
      cVar3 = param_1[6];
      cVar4 = param_1[5];
    }
    FUN_00463260(param_1[3],param_1[4],cVar4,cVar3,bVar1 & 0xf,uVar5);
  }
  return;
}

