
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_004bc73d(FILE *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  byte *pbVar4;
  int iVar5;
  int extraout_EDX;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  uint local_1020 [4];
  undefined4 local_1010;
  undefined4 local_100c;
  byte local_1008 [4096];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1008 + 0x1004);
  local_1010 = param_4;
  uVar1 = __fileno(param_1);
  if (param_1->_base != (char *)0x0) {
    iVar2 = (int)param_1->_ptr - param_1->_cnt;
    uVar8 = __alldiv(iVar2,iVar2 >> 0x1f,2,0);
    local_1020[2] = (uint)((ulonglong)uVar8 >> 0x20);
    local_100c = (uint)uVar8;
    iVar6 = (uVar1 & 0x3f) * 0x38;
    uVar8 = thunk_FUN_004d906e(uVar1,*(undefined4 *)
                                      (iVar6 + 0x20 + (&DAT_005d6308)[(int)uVar1 >> 6]),
                               *(undefined4 *)(iVar6 + 0x24 + (&DAT_005d6308)[(int)uVar1 >> 6]),0,
                               local_1010);
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    local_1020[3] = (uint)uVar8;
    iVar2 = (&DAT_005d6308)[(int)uVar1 >> 6];
    if (((local_1020[3] == *(uint *)(iVar6 + 0x20 + iVar2)) &&
        (iVar5 == *(int *)(iVar6 + 0x24 + iVar2))) &&
       (BVar3 = ReadFile(*(HANDLE *)(iVar6 + 0x18 + iVar2),local_1008,0x1000,local_1020,
                         (LPOVERLAPPED)0x0), BVar3 != 0)) {
      thunk_FUN_004d906e(uVar1,param_2,param_3,0,local_1010);
      uVar1 = local_1020[2];
      if (((-1 < extraout_EDX) && ((int)local_1020[2] < 1)) &&
         (((int)local_1020[2] < 0 || (local_100c <= local_1020[0])))) {
        pbVar4 = local_1008;
        if ((local_100c != 0) || (local_1020[2] != 0)) {
          local_1020[2] = 0;
          local_1020[1] = 0;
          do {
            if (local_1008 + local_1020[0] <= pbVar4) break;
            if (*pbVar4 == 0xd) {
              if ((pbVar4 < local_1008 + (local_1020[0] - 1)) && (pbVar4[1] == 10)) {
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              pbVar4 = pbVar4 + (char)(&DAT_005a5a50)[*pbVar4];
            }
            bVar7 = 0xfffffffe < local_1020[1];
            local_1020[1] = local_1020[1] + 1;
            local_1020[2] = local_1020[2] + bVar7;
            pbVar4 = pbVar4 + 1;
          } while ((local_1020[1] != local_100c) || (local_1020[2] != uVar1));
        }
        uVar1 = (int)pbVar4 - (int)local_1008;
        param_2 = uVar1 + local_1020[3];
        param_3 = ((int)uVar1 >> 0x1f) + iVar5 + (uint)CARRY4(uVar1,local_1020[3]);
        goto LAB_004bc8f6;
      }
    }
    param_3 = -1;
    param_2 = -1;
  }
LAB_004bc8f6:
  return CONCAT44(param_3,param_2);
}

