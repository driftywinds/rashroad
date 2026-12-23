
undefined1 __fastcall thunk_FUN_00449590(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = DAT_006036e8;
  piVar2 = *(int **)*param_1;
  DAT_005c55ce = 0;
  iVar3 = *piVar2;
  do {
    if (iVar3 == 0) {
      return DAT_005c55ce;
    }
    if ((piVar2[4] == iVar5) && ((*(byte *)(piVar2 + 0x30) & 6) == 6)) {
      uVar6 = (int)(*(byte *)(piVar2 + 7) - 0x80) >> 0x1f;
      if ((int)((*(byte *)(piVar2 + 7) - 0x80 ^ uVar6) - uVar6) < piVar2[0x5e]) {
        FUN_00448660();
      }
      piVar4 = (int *)*piVar2;
      bVar1 = *(byte *)(piVar2[0xb] + 0x36);
      iVar3 = *piVar4;
      while (iVar3 != 0) {
        if ((*(byte *)(piVar4 + 0x30) & 5) == 5) {
          uVar6 = piVar2[7] - piVar4[7] >> 0x1f;
          if (piVar4[0x5e] + piVar2[0x5e] < (int)((piVar2[7] - piVar4[7] ^ uVar6) - uVar6)) break;
          uVar6 = piVar2[10] - piVar4[10] >> 0x1f;
          if ((((int)((piVar2[10] - piVar4[10] ^ uVar6) - uVar6) <= piVar4[0x5d] + piVar2[0x5d]) &&
              ((*(byte *)(piVar4[0xb] + 0x36) & bVar1 & 3) != 0)) &&
             (uVar6 = ((piVar2[8] - piVar4[8]) - piVar4[0x5f]) + piVar2[0x5f],
             uVar7 = (int)uVar6 >> 0x1f,
             (int)((uVar6 ^ uVar7) - uVar7) <= piVar4[0x5f] + piVar2[0x5f])) {
            piVar2[0x68] = (int)piVar4;
            piVar4[0x68] = (int)piVar2;
            FUN_00448b10();
            if ((code *)piVar2[0x69] != (code *)0x0) {
              (*(code *)piVar2[0x69])();
            }
            if ((code *)piVar4[0x69] != (code *)0x0) {
              (*(code *)piVar4[0x69])();
            }
          }
        }
        piVar4 = (int *)*piVar4;
        iVar3 = *piVar4;
      }
    }
    piVar2 = (int *)*piVar2;
    iVar3 = *piVar2;
  } while( true );
}

