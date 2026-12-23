
void __fastcall FUN_00416300(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  if (*(char *)(param_1 + 0x300) != '\0') {
    if (param_2 == '\0') {
      if (*(int *)(param_1 + 0x324) != 0) {
        if (((DAT_005a69f0 != 0) && (iVar1 == *(int *)(DAT_005a69f0 + 0x2fc))) &&
           ((DAT_00618059 == '\0' && DAT_0061805a == '\0' || (*(int *)(param_1 + 0x2f4) != 0)))) {
          thunk_FUN_00416ab0();
          return;
        }
        *(undefined4 *)(param_1 + 0x318) = 0;
        if (*(int *)(param_1 + 0x2f4) != 0) {
          local_8 = 0;
          if (*(int *)(param_1 + 0x2f4) == 1) {
            iVar3 = *(int *)(iVar1 + 0xec);
            iVar3 = (iVar3 >> 0xc) + (iVar3 >> 9) + (iVar3 >> 7);
            local_8 = ((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) * 0x3c;
            *(int *)(param_1 + 0x318) = local_8;
          }
          iVar3 = *(int *)(param_1 + 0x1c);
          iVar2 = *(int *)(iVar1 + 0x1c);
          iVar4 = iVar2 - iVar3;
          if (0 < iVar3 - iVar2) {
            iVar4 = iVar3 - iVar2;
          }
          *(int *)(param_1 + 0x318) = local_8 + ((int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8) * 0x3c
          ;
          thunk_FUN_00412bd0();
        }
        if ((DAT_00618059 != '\0' || DAT_0061805a != '\0') &&
           (iVar3 = *(char *)(param_1 + 0x328) * 0x30, ((&DAT_00614f05)[iVar3] & 2) != 0)) {
          (&DAT_00614f05)[iVar3] = (&DAT_00614f05)[iVar3] & 0xfd;
        }
        iVar3 = (*(int *)(param_1 + 0x310) << 8) / *(int *)(param_1 + 0x30c);
        *(int *)(param_1 + 0x314) = iVar3;
        if (*(int *)(DAT_005a69ec + 0x1c) < *(int *)(param_1 + 0x1c)) {
          iVar2 = DAT_0058f224;
        }
        else {
          iVar2 = DAT_0058f228;
        }
        *(int *)(param_1 + 0x314) = (iVar3 * iVar2) / 100;
        thunk_FUN_004442d0();
        *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) & 0xfc;
        *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)(param_1 + 0xdc);
        *(undefined4 *)(param_1 + 800) = *(undefined4 *)(param_1 + 0xe0);
        *(undefined4 *)(param_1 + 0xdc) = 0;
        *(undefined4 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(iVar1 + 0x204) = *(undefined4 *)(iVar1 + 0xe0);
        *(undefined4 *)(iVar1 + 0x200) = *(undefined4 *)(iVar1 + 0xdc);
        *(undefined4 *)(iVar1 + 0xe0) = 0;
        *(undefined4 *)(iVar1 + 0xdc) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
      }
    }
    else {
      if (*(int *)(param_1 + 0x28) < -0xc8000) {
        *(undefined4 *)(param_1 + 0x28) = 0xfff38000;
        return;
      }
      if (0xc8000 < *(int *)(param_1 + 0x28)) {
        *(undefined4 *)(param_1 + 0x28) = 0xc8000;
        return;
      }
    }
  }
  return;
}

