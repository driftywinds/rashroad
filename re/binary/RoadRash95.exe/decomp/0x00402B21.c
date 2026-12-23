
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00449890(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  iVar6 = param_1;
  if (DAT_005c55e4 != '\0') {
    DAT_005c55e4 = '\0';
    puVar8 = *(undefined4 **)*DAT_005c55d0;
    for (puVar2 = (undefined4 *)**(undefined4 **)*DAT_005c55d0; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if ((*(byte *)(puVar8 + 0x30) & 4) == 0) {
        if (puVar8 == DAT_00615cd0) {
          DAT_00615cd0 = (undefined4 *)DAT_00615cd0[1];
        }
        if (puVar8 == DAT_00615c1c) {
          DAT_00615c1c = (undefined4 *)DAT_00615c1c[1];
        }
        if ((*(byte *)(puVar8 + 0x30) & 8) == 0) {
          thunk_FUN_0044b3a0();
        }
        else {
          thunk_FUN_0044b550();
        }
      }
      puVar8 = puVar2;
    }
  }
  iVar3 = DAT_006036e8;
  puVar8 = *(undefined4 **)(DAT_005c55d0[1] + 4);
  if (param_1 == 0) {
    puVar2 = (undefined4 *)*DAT_005c55d0;
    for (; puVar8 != puVar2; puVar8 = (undefined4 *)puVar8[1]) {
      if ((int)puVar8[3] <= iVar3) {
        thunk_FUN_00449bb0(puVar8[0xb] != 0);
      }
    }
  }
  else {
    piVar7 = puVar8 + 1;
    iVar1 = *piVar7;
    iVar6 = DAT_005f3234 + 0x2f00;
    _DAT_00615cd4 = DAT_006036e8;
    iVar5 = iVar6;
    while ((iVar1 != 0 && (iVar6 <= (int)puVar8[7]))) {
      if (((int)puVar8[3] <= iVar3) ||
         ((((int)puVar8[4] < iVar3 && ((*(byte *)(puVar8 + 0x31) & 0xc) != 0)) && (puVar8[0xb] != 0)
          ))) {
        iVar6 = iVar5;
        thunk_FUN_00449bb0(puVar8[0xb] != 0);
        iVar5 = iVar6;
      }
      puVar8 = (undefined4 *)*piVar7;
      iVar1 = puVar8[1];
      piVar7 = puVar8 + 1;
    }
    piVar7 = puVar8 + 1;
    iVar6 = DAT_005f3234 + 0xf00;
    DAT_00615cd0 = puVar8;
    if (*piVar7 != 0) {
      do {
        if ((int)puVar8[7] < iVar6) break;
        if ((((int)puVar8[3] <= iVar3) ||
            (((int)puVar8[4] < iVar3 && ((*(byte *)(puVar8 + 0x31) & 0xc) != 0)))) ||
           (((int)puVar8[4] < iVar3 + -2 && ((*(byte *)(puVar8 + 0x31) & 0x3c) != 0)))) {
          thunk_FUN_00449bb0(puVar8[0xb] != 0);
        }
        puVar8 = (undefined4 *)*piVar7;
        piVar7 = puVar8 + 1;
      } while (puVar8[1] != 0);
    }
    iVar5 = DAT_005f3234 + -0x400;
    piVar7 = puVar8 + 1;
    iVar1 = *piVar7;
    iVar6 = iVar5;
    while ((iVar1 != 0 && (iVar5 <= (int)puVar8[7]))) {
      if (((int)puVar8[3] <= iVar3) ||
         (((int)puVar8[4] < iVar3 && ((*(byte *)(puVar8 + 0x31) & 0x3c) != 0)))) {
        iVar5 = iVar6;
        thunk_FUN_00449bb0(0);
        iVar6 = iVar5;
      }
      puVar8 = (undefined4 *)*piVar7;
      iVar1 = puVar8[1];
      piVar7 = puVar8 + 1;
    }
    piVar7 = puVar8 + 1;
    iVar1 = *piVar7;
    DAT_00615c1c = puVar8;
    while (iVar1 != 0) {
      if (((int)puVar8[3] <= iVar3) ||
         ((((int)puVar8[4] < iVar3 && ((*(byte *)(puVar8 + 0x31) & 0xc) != 0)) && (puVar8[0xb] != 0)
          ))) {
        thunk_FUN_00449bb0(puVar8[0xb] != 0);
      }
      puVar8 = (undefined4 *)*piVar7;
      piVar7 = puVar8 + 1;
      iVar1 = puVar8[1];
    }
  }
  _DAT_0059660c = DAT_005c55dc;
  DAT_005c55dc = 0;
  if (DAT_005a292f == '\0') {
    *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0xc) = iVar3 + 1;
    *(int *)(DAT_005a69ec + 0xc) = iVar3 + 1;
  }
  thunk_FUN_0044abd0();
  cVar4 = thunk_FUN_00449590();
  if (cVar4 != '\0') {
    thunk_FUN_0044abd0(iVar6);
  }
  thunk_FUN_00417300();
  return;
}

