
void __fastcall FUN_00412be1(int param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  char unaff_BL;
  bool in_ZF;
  
  if ((!in_ZF) &&
     ((*(int *)(param_1 + 0x324) == 0 ||
      (((*(int *)(param_1 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
       ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))))) {
    thunk_FUN_004513d0();
    param_2 = DAT_00618059;
    unaff_BL = DAT_0061805a;
  }
  if ((param_2 != '\0' || unaff_BL != '\0') &&
     ((&DAT_00614c05)[*(char *)(param_1 + 0x328) * 0x18] != '\0')) {
    (&DAT_00614c05)[*(char *)(param_1 + 0x328) * 0x18] = 0;
  }
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  thunk_FUN_0041ab90();
  thunk_FUN_0041ab90();
  thunk_FUN_0041acb0();
  thunk_FUN_0041acb0();
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x154) = 8;
  iVar2 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1e0);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x38);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x2fc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xfc;
  *(undefined1 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x174) = DAT_0058f1dc;
  *(undefined4 *)(param_1 + 0x178) = DAT_0058f1e0;
  *(undefined4 *)(param_1 + 0x17c) = DAT_0058f1e4;
  thunk_FUN_00417510();
  thunk_FUN_004167c0();
  return;
}

