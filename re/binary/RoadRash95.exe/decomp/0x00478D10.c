
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00478d10(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  bool bVar12;
  undefined4 local_48;
  uint local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  uint local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_24 = (int *)0x0;
  local_2c = (int *)0x0;
  local_44 = 0;
  iVar2 = (**(code **)(*param_1 + 0x20))(param_1,&local_24);
  if ((-1 < iVar2) && (iVar2 = MFCreateTopology(&local_2c), -1 < iVar2)) {
    iVar2 = (**(code **)(*local_24 + 0x84))(local_24,&local_44);
  }
  local_28 = 0;
  uVar9 = local_28;
  do {
    local_28 = uVar9;
    if (iVar2 < 0) {
LAB_00479081:
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 8))(local_2c);
      }
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 8))(local_24);
      }
      return iVar2;
    }
    if (local_44 <= uVar9) {
      *param_4 = local_2c;
      (**(code **)(*local_2c + 4))(local_2c);
      goto LAB_00479081;
    }
    local_48 = 0;
    local_34 = (int *)0x0;
    local_38 = (int *)0x0;
    local_18 = _DAT_005714e8;
    uStack_14 = _UNK_005714ec;
    uStack_10 = _UNK_005714f0;
    uStack_c = _UNK_005714f4;
    iVar2 = (**(code **)(*local_24 + 0x88))(local_24,uVar9,&local_48,&local_34);
    if (((-1 < iVar2) && (iVar2 = (**(code **)(*local_34 + 0x88))(local_34,&local_38), -1 < iVar2))
       && (iVar2 = (**(code **)(*local_38 + 0x20))(local_38,&local_18), uVar1 = local_28, -1 < iVar2
          )) {
      piVar5 = &local_18;
      piVar7 = &DAT_00579848;
      uVar9 = 0xc;
      do {
        if (*piVar5 != *piVar7) {
          bVar11 = false;
          goto LAB_00478e22;
        }
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
        bVar11 = 3 < uVar9;
        uVar9 = uVar9 - 4;
      } while (bVar11);
      bVar11 = true;
LAB_00478e22:
      pbVar6 = (byte *)&local_18;
      pbVar8 = (byte *)&DAT_00579834;
      uVar9 = 0xc;
      do {
        if (*(int *)pbVar6 != *(int *)pbVar8) {
          bVar12 = *pbVar6 < *pbVar8;
          if (((*pbVar6 == *pbVar8) && (bVar12 = pbVar6[1] < pbVar8[1], pbVar6[1] == pbVar8[1])) &&
             ((bVar12 = pbVar6[2] < pbVar8[2], pbVar6[2] == pbVar8[2] &&
              (bVar12 = pbVar6[3] < pbVar8[3], pbVar6[3] == pbVar8[3])))) {
            uVar3 = 0;
          }
          else {
            uVar3 = -(uint)bVar12 | 1;
          }
          goto LAB_00478e6c;
        }
        pbVar6 = pbVar6 + 4;
        pbVar8 = pbVar8 + 4;
        bVar12 = 3 < uVar9;
        uVar9 = uVar9 - 4;
      } while (bVar12);
      uVar3 = 0;
LAB_00478e6c:
      uVar9 = uVar1;
      if ((bVar11) || ((uVar3 == 0 && (param_3 == 0)))) {
        local_30 = (int *)0x0;
        (**(code **)(*local_24 + 0x8c))(local_24,local_28);
        if (bVar11) {
          iVar2 = MFCreateVideoRendererActivate(param_2,&local_30);
        }
        else {
          iVar2 = MFCreateAudioRendererActivate(&local_30);
        }
        pcVar4 = "VIDEO(EVR)";
        if (!bVar11) {
          pcVar4 = "AUDIO(SAR)";
        }
        FUN_004793c0("MFVideo:   stream %lu: create %s sink hr=0x%08lX\n",uVar1,pcVar4,iVar2);
        piVar5 = local_24;
        if (-1 < iVar2) {
          piVar7 = (int *)0x0;
          local_3c = local_34;
          piVar10 = (int *)0x0;
          local_40 = local_2c;
          local_1c = (int *)0x0;
          iVar2 = MFCreateTopologyNode(1,&local_1c);
          if ((((-1 < iVar2) &&
               (iVar2 = (**(code **)(*local_1c + 0x6c))(local_1c,&DAT_0056dfb0,param_1), -1 < iVar2)
               ) && (iVar2 = (**(code **)(*local_1c + 0x6c))(local_1c,&DAT_0056dfc4,piVar5),
                    -1 < iVar2)) &&
             ((iVar2 = (**(code **)(*local_1c + 0x6c))(local_1c,&DAT_0056dfd8,local_3c), -1 < iVar2
              && (iVar2 = (**(code **)(*local_40 + 0x88))(local_40,local_1c), piVar5 = local_1c,
                 -1 < iVar2)))) {
            (**(code **)(*local_1c + 4))(local_1c);
            piVar10 = piVar5;
          }
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 8))(local_1c);
          }
          if (-1 < iVar2) {
            local_40 = local_30;
            local_3c = local_2c;
            local_20 = (int *)0x0;
            iVar2 = MFCreateTopologyNode(0,&local_20);
            if (((-1 < iVar2) &&
                (iVar2 = (**(code **)(*local_20 + 0x84))(local_20,local_40), -1 < iVar2)) &&
               ((iVar2 = (**(code **)(*local_20 + 0x54))(local_20,&DAT_0056e014,0), -1 < iVar2 &&
                ((iVar2 = (**(code **)(*local_20 + 0x54))(local_20,&DAT_0056e028,0), -1 < iVar2 &&
                 (iVar2 = (**(code **)(*local_3c + 0x88))(local_3c,local_20), piVar5 = local_20,
                 -1 < iVar2)))))) {
              (**(code **)(*local_20 + 4))(local_20);
              piVar7 = piVar5;
            }
            if (local_20 != (int *)0x0) {
              (**(code **)(*local_20 + 8))(local_20);
            }
            if (-1 < iVar2) {
              iVar2 = (**(code **)(*piVar10 + 0xa0))(piVar10,0,piVar7,0);
            }
          }
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 8))(piVar10);
          }
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))(piVar7);
          }
          uVar9 = local_28;
        }
        if (local_30 != (int *)0x0) {
          (**(code **)(*local_30 + 8))(local_30);
        }
      }
      else {
        (**(code **)(*local_24 + 0x90))(local_24,local_28);
      }
    }
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 8))(local_38);
    }
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 8))(local_34);
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

