
void __fastcall FUN_0040b1b0(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbStack_10;
  int local_4;
  
  pbVar9 = (byte *)(param_1[6] + 0x29d0 + (int)param_1);
  local_4 = 0;
  bVar3 = false;
  *(char *)((int)param_1 + 0x1fca) = (char)param_1[5];
  *(char *)((int)param_1 + 0x1fcb) = (char)param_1[3];
  param_1[1] = 2;
  FUN_0040ba60(0x800);
  param_1[2] = 0;
  do {
    iVar8 = 0x1000;
    iVar7 = 0;
    do {
      iVar4 = (*(code *)param_1[0x26d])(param_1[0x26c]);
      if (iVar4 == 0) {
        if ((iVar7 == 0) && (local_4 == 0)) {
          FUN_0040b980((short)param_1[0x26b]);
          if (param_1[2] != 0) {
            param_1[1] = param_1[1] + 1;
          }
          (*(code *)param_1[0x26e])(param_1[0x26c]);
          return;
        }
        bVar3 = true;
        break;
      }
      iVar7 = iVar7 + iVar4;
      iVar8 = iVar8 - iVar4;
    } while (iVar8 != 0);
    pbStack_10 = (byte *)((int)param_1 + param_1[6] + iVar7 + 0x27cc);
    if (bVar3) {
      pbStack_10 = pbStack_10 + 0x204;
    }
    if (local_4 == 0) {
      FUN_0040bb90(pbStack_10 + 1);
      local_4 = 1;
      if (param_1[6] != 0x1000) goto LAB_0040b2b6;
    }
    else if (local_4 == 1) {
      FUN_0040bb90(pbStack_10 + 1);
LAB_0040b2b6:
      local_4 = local_4 + 1;
    }
    else {
      FUN_0040bb90(pbStack_10 + 1);
    }
joined_r0x0040b2be:
    if (pbVar9 < pbStack_10) {
      uVar5 = FUN_0040b5c0();
      while( true ) {
        if ((uVar5 == 0) || ((uVar5 == 2 && (0xff < *param_1)))) goto LAB_0040b36a;
        if ((bVar3) && (pbStack_10 < pbVar9 + uVar5)) break;
        if ((7 < uVar5) || (pbStack_10 <= pbVar9 + 1)) goto LAB_0040b42a;
        uVar2 = *param_1;
        uVar6 = FUN_0040b5c0();
        if ((uVar6 <= uVar5) || ((uVar6 <= uVar5 + 1 && (uVar2 < 0x81)))) {
          *param_1 = uVar2;
          goto LAB_0040b42a;
        }
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        FUN_0040b980(*(undefined2 *)((int)param_1 + (uint)bVar1 * 2 + 0x3a2));
        uVar5 = uVar6;
      }
      uVar5 = (int)pbStack_10 - (int)pbVar9;
      if ((1 < uVar5) && ((uVar5 != 2 || (*param_1 < 0x100)))) {
LAB_0040b42a:
        FUN_0040b980(*(undefined2 *)((int)param_1 + uVar5 * 2 + 0x59e));
        if (uVar5 == 2) {
          FUN_0040b980(*(undefined1 *)((int)param_1 + (*param_1 >> 2) + 0x5c));
          pbVar9 = pbVar9 + 2;
          FUN_0040b980(*param_1 & 3);
        }
        else {
          FUN_0040b980(*(undefined1 *)
                        ((int)param_1 + (*param_1 >> ((byte)param_1[3] & 0x1f)) + 0x5c));
          pbVar9 = pbVar9 + uVar5;
          FUN_0040b980(param_1[4] & *param_1);
        }
        goto joined_r0x0040b2be;
      }
LAB_0040b36a:
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      FUN_0040b980(*(undefined2 *)((int)param_1 + (uint)bVar1 * 2 + 0x3a2));
      goto joined_r0x0040b2be;
    }
    if (bVar3) {
      FUN_0040b980((short)param_1[0x26b]);
      if (param_1[2] != 0) {
        param_1[1] = param_1[1] + 1;
      }
      (*(code *)param_1[0x26e])(param_1[0x26c]);
      return;
    }
    pbVar9 = pbVar9 + -0x1000;
    FUN_0040ba20(param_1[6] + 0x204);
  } while( true );
}

