
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_00463260(byte param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
            char param_7,uint param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  
  DAT_005cdaf0 = 0xffff;
  if (((param_7 == '\a') || (param_7 == '\0')) || (param_7 == '\x01')) {
    bVar1 = true;
    if (param_7 != '\x01') goto LAB_00463289;
LAB_00463295:
    bVar2 = true;
    if (param_7 != '\x03') goto LAB_0046329b;
LAB_004632a7:
    bVar3 = true;
    if (param_7 != '\x05') goto LAB_004632ad;
  }
  else {
    bVar1 = false;
LAB_00463289:
    if ((param_7 == '\x02') || (param_7 == '\x03')) goto LAB_00463295;
    bVar2 = false;
LAB_0046329b:
    if ((param_7 == '\x04') || (param_7 == '\x05')) goto LAB_004632a7;
    bVar3 = false;
LAB_004632ad:
    if ((param_7 != '\x06') && (param_7 != '\a')) {
      bVar4 = false;
      goto LAB_004632bb;
    }
  }
  bVar4 = true;
LAB_004632bb:
  if (bVar1) {
    DAT_005cdaf0 = 0;
  }
  else if (bVar2) {
    DAT_005cdaf0 = 9000;
  }
  else if (bVar3) {
    DAT_005cdaf0 = 18000;
  }
  else if (bVar4) {
    DAT_005cdaf0 = 27000;
  }
  _DAT_005cdac8 = 0x34;
  _DAT_005cdacc = 0xff;
  uVar5 = param_8 | 0x40;
  if (param_5 < 0x29) {
    uVar5 = param_8;
  }
  DAT_005cdae8 = uVar5 | 0x80;
  if (param_6 < 0x29) {
    DAT_005cdae8 = uVar5;
  }
  DAT_005cdad0 = 0x8000;
  if (0x16 < param_1 - 0x75) {
    DAT_005cdad0 = (uint)param_1 * 0x101;
  }
  DAT_005cdad4 = 0x8000;
  if (0x16 < param_2 - 0x75) {
    DAT_005cdad4 = (uint)param_2 * 0x101;
  }
  DAT_005cdad8 = 0x8000;
  if (0x16 < param_3 - 0x75) {
    DAT_005cdad8 = (uint)param_3 * 0x101;
  }
  DAT_005cdadc = 0x8000;
  if (0x16 < param_4 - 0x75) {
    DAT_005cdadc = (uint)param_4 * 0x101;
  }
  DAT_005cdae0 = 0x8000;
  DAT_005cdae4 = 0x8000;
  DAT_005cdaec = 0;
  DAT_005cda2a = 1;
  return;
}

