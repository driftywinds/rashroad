
void FUN_00447600(void)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int local_10;
  int *local_c;
  int *local_8;
  
  puVar4 = DAT_005a69ec;
  if (DAT_005c5540 == 0) {
    FUN_00447350();
    FUN_00447240();
    iVar6 = ((int)(puVar4[0xb8] * puVar4[0x33]) / 0xef10) * DAT_005c553c;
    if (DAT_005c53f8 == '\0') {
      if (DAT_005c53f9 != '\0') {
        thunk_FUN_00428200(iVar6,0);
        thunk_FUN_00429370();
        thunk_FUN_00429370();
        goto LAB_004476e3;
      }
      thunk_FUN_00428200(iVar6,0);
    }
    else {
      thunk_FUN_00428200(iVar6,0);
    }
    thunk_FUN_00429370();
    thunk_FUN_00429370();
  }
  else {
    FUN_00447240();
  }
LAB_004476e3:
  if (DAT_005c5558 != 0) {
    return;
  }
  bVar3 = false;
  local_10 = 0x1e00;
  iVar6 = 0x1e00;
  bVar2 = false;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  piVar1 = (int *)DAT_005a69ec[1];
  piVar9 = (int *)*DAT_005a69ec;
LAB_00447715:
  do {
    piVar8 = piVar1;
    if ((bVar2) && (bVar3)) {
      if (local_8 == (int *)0x0) {
        thunk_FUN_00429370();
        thunk_FUN_00429370();
      }
      else {
        FUN_00448540();
      }
      if (local_c == (int *)0x0) {
        thunk_FUN_00429370();
        thunk_FUN_00429370();
        return;
      }
      FUN_00448540();
      return;
    }
    piVar10 = (int *)*piVar9;
    if ((piVar10 == (int *)0x0) || (bVar2)) {
      bVar2 = true;
      piVar10 = piVar9;
    }
    else {
      uVar7 = piVar9[7] - DAT_00603714 >> 0x1f;
      iVar5 = (piVar9[7] - DAT_00603714 ^ uVar7) - uVar7;
      if ((piVar9[0x31] == 4) || (piVar9[0x31] == 0x10)) {
        if (iVar5 < local_10) {
          local_c = local_8;
          iVar6 = local_10;
          local_10 = iVar5;
          local_8 = piVar9;
        }
        else {
          if (iVar6 <= iVar5) {
            bVar2 = true;
            goto LAB_0044777f;
          }
          iVar6 = iVar5;
          local_c = piVar9;
        }
      }
      else {
LAB_0044777f:
      }
    }
    piVar1 = (int *)piVar8[1];
    piVar9 = piVar10;
    if ((piVar1 == (int *)0x0) || (bVar3)) {
      bVar3 = true;
      piVar1 = piVar8;
      goto LAB_00447715;
    }
    uVar7 = piVar8[7] - DAT_00603714 >> 0x1f;
    iVar5 = (piVar8[7] - DAT_00603714 ^ uVar7) - uVar7;
    if ((piVar8[0x31] == 4) || (piVar8[0x31] == 0x10)) {
      if (iVar5 < local_10) {
        local_c = local_8;
        iVar6 = local_10;
        local_10 = iVar5;
        local_8 = piVar8;
      }
      else {
        if (iVar6 <= iVar5) {
          bVar2 = true;
          goto LAB_004477f1;
        }
        iVar6 = iVar5;
        local_c = piVar8;
      }
    }
    else {
LAB_004477f1:
    }
  } while( true );
}

