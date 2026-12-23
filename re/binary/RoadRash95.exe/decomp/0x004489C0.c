
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004489c0(int param_1,int param_2,int *param_3)

{
  _DAT_00616068 = param_2 << 8;
  _DAT_0061605c = (*(uint *)(param_1 + 0x1c) & 0xffffff00) + 0x80;
  _DAT_0061606c = *(undefined4 *)(param_1 + 0x140);
  _DAT_00616060 = 0;
  uRam00616074 = 0;
  uRam00616078 = uRam00616064;
  _DAT_00616104 = 1;
  _DAT_0061612c = 0;
  _DAT_00616134 = 0;
  _DAT_00616130 = 0;
  _DAT_00616148 = 0;
  _DAT_00616150 = 0;
  _DAT_0061614c = 0;
  _DAT_006161b4 = param_3[2] - *param_3;
  _DAT_006161bc = param_3[3] - param_3[1];
  _DAT_006161b8 = 0;
  _DAT_006161c0 = 0xc0;
  _DAT_006161d4 = 0x1000000;
  _DAT_006161e4 = 0;
  _DAT_00616070 = _DAT_0061605c;
  iRam0061607c = _DAT_00616068;
  _DAT_00616080 = _DAT_0061606c;
  _DAT_00616174 = _DAT_0061605c;
  _DAT_00616178 = _DAT_0061605c;
  _DAT_0061617c = _DAT_0061606c;
  _DAT_00616180 = _DAT_0061606c;
  *(undefined **)(param_1 + 0x1a0) = &DAT_00616040;
  FUN_00448b10();
  if (*(code **)(param_1 + 0x1a4) != (code *)0x0) {
    (**(code **)(param_1 + 0x1a4))();
  }
  return;
}

