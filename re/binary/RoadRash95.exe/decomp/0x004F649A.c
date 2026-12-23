
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

undefined4
FUN_004f649a(int *param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5,
            byte *param_6,int param_7,UINT param_8)

{
  BOOL BVar1;
  BYTE *pBVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uStack00000000;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_28 [3];
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(&local_1c)[1].DefaultChar;
  if (param_5 < 1) {
    if (param_5 < -1) {
      return 0;
    }
  }
  else {
    param_5 = ___strncnt(param_4,param_5);
  }
  if (param_7 < 1) {
    if (param_7 < -1) {
      return 0;
    }
  }
  else {
    param_7 = ___strncnt(param_6,param_7);
  }
  if (param_8 == 0) {
    param_8 = *(UINT *)(*param_1 + 8);
  }
  if ((param_5 == 0) || (param_7 == 0)) {
    if (param_5 == param_7) {
      return 2;
    }
    if (1 < param_7) {
      return 1;
    }
    if (1 < param_5) {
      return 3;
    }
    BVar1 = GetCPInfo(param_8,&local_1c);
    if (BVar1 == 0) {
      return 0;
    }
    if (0 < param_5) {
      if (local_1c.MaxCharSize < 2) {
        return 3;
      }
      pBVar2 = local_1c.LeadByte;
      while( true ) {
        if (local_1c.LeadByte[0] == 0) {
          return 3;
        }
        if (pBVar2[1] == 0) break;
        if ((*pBVar2 <= *param_4) && (*param_4 <= pBVar2[1])) {
          return 2;
        }
        pBVar2 = pBVar2 + 2;
        local_1c.LeadByte[0] = *pBVar2;
      }
      return 3;
    }
    if (0 < param_7) {
      if (local_1c.MaxCharSize < 2) {
        return 1;
      }
      pBVar2 = local_1c.LeadByte;
      while( true ) {
        if (local_1c.LeadByte[0] == 0) {
          return 1;
        }
        if (pBVar2[1] == 0) break;
        if ((*pBVar2 <= *param_6) && (*param_6 <= pBVar2[1])) {
          return 2;
        }
        pBVar2 = pBVar2 + 2;
        local_1c.LeadByte[0] = *pBVar2;
      }
      return 1;
    }
  }
  iVar3 = thunk_FUN_004eb2d3(param_8,9,param_4,param_5,0,0);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = iVar3 * 2 + 8;
  uVar4 = -(uint)((uint)(iVar3 * 2) < uVar4) & uVar4;
  if (uVar4 != 0) {
    if (uVar4 < 0x401) {
      puVar9 = local_28 + -4;
      if (&uStack00000000 != (undefined1 *)0x38) goto LAB_004f6629;
    }
    else {
      puVar9 = (undefined4 *)FUN_00403a76(uVar4);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0xdddd;
LAB_004f6629:
        puVar9 = puVar9 + 2;
        if (puVar9 != (undefined4 *)0x0) {
          iVar5 = thunk_FUN_004eb2d3(param_8,1,param_4,param_5,puVar9,iVar3);
          if ((iVar5 == 0) ||
             (iVar5 = thunk_FUN_004eb2d3(param_8,9,param_6,param_7,0,0), iVar5 == 0))
          goto LAB_004f6727;
          uVar4 = iVar5 * 2 + 8;
          uVar4 = -(uint)((uint)(iVar5 * 2) < uVar4) & uVar4;
          if (uVar4 != 0) {
            if (uVar4 < 0x401) {
              puVar8 = local_28 + -4;
              if (&uStack00000000 != (undefined1 *)0x38) goto LAB_004f66b4;
            }
            else {
              puVar8 = (undefined4 *)FUN_00403a76(uVar4);
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = 0xdddd;
LAB_004f66b4:
                puVar8 = puVar8 + 2;
                if (puVar8 != (undefined4 *)0x0) {
                  iVar6 = thunk_FUN_004eb2d3(param_8,1,param_6,param_7,puVar8,iVar5);
                  if (iVar6 != 0) {
                    uVar7 = ___acrt_CompareStringEx_36
                                      (param_2,param_3,puVar9,iVar3,puVar8,iVar5,0,0,0);
                    thunk_FUN_004ee2e6(puVar8);
                    thunk_FUN_004ee2e6(puVar9);
                    return uVar7;
                  }
                  goto LAB_004f66d5;
                }
              }
            }
          }
          puVar8 = (undefined4 *)0x0;
LAB_004f66d5:
          thunk_FUN_004ee2e6(puVar8);
          thunk_FUN_004ee2e6(puVar9);
          return 0;
        }
      }
    }
  }
  puVar9 = (undefined4 *)0x0;
LAB_004f6727:
  thunk_FUN_004ee2e6(puVar9);
  return 0;
}

