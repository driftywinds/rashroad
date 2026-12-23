
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004d72d1(void *param_1,short *param_2)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  short *local_40;
  int *local_3c;
  undefined1 local_38 [4];
  int local_34 [2];
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_14 + 0x10);
  local_40 = param_2;
  _memset(param_1,0,0x1ca);
  uVar9 = 0;
  local_3c = local_34;
LAB_004d730e:
  do {
    iVar5 = 0;
    uVar10 = uVar9;
    while( true ) {
      if (3 < uVar10) {
        return 0;
      }
      if (iVar5 == 2) {
        psVar8 = local_40;
        do {
          sVar2 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar2 != 0);
        iVar6 = (int)psVar8 - (int)(local_40 + 1) >> 1;
      }
      else {
        iVar6 = thunk_FUN_004ee0b0(local_40,&DAT_00582eec);
      }
      uVar9 = uVar10 + 1;
      piVar1 = local_3c + 3;
      local_3c[-1] = (int)local_40;
      *local_3c = iVar6;
      local_3c[1] = iVar5;
      sVar2 = local_40[iVar6];
      local_40 = local_40 + iVar6 + 1;
      if (sVar2 == 0) goto LAB_004d7381;
      local_3c = piVar1;
      if (sVar2 == 0x2d) goto LAB_004d730e;
      if (sVar2 != 0x2e) break;
      iVar5 = 2;
      uVar10 = uVar9;
    }
  } while (sVar2 == 0x5f);
LAB_004d7381:
  if (uVar10 == 0) {
    uVar4 = FUN_004d756f(param_1,local_38);
    return uVar4;
  }
  if (uVar10 == 1) {
    cVar3 = FUN_004d756f(param_1,local_38);
    if (cVar3 == '\0') {
      return 0;
    }
    cVar3 = FUN_004d76ea(param_1,local_2c);
    if (cVar3 != '\0') {
      return 1;
    }
    cVar3 = FUN_004d75fd(param_1,local_2c);
    if (cVar3 != '\0') {
      return 1;
    }
    puVar7 = local_2c;
  }
  else if (uVar10 == 2) {
    cVar3 = FUN_004d756f(param_1,local_38);
    if (cVar3 == '\0') {
      return 0;
    }
    cVar3 = FUN_004d76ea(param_1,local_2c);
    if (cVar3 != '\0') {
      cVar3 = FUN_004d75fd(param_1,local_20);
      if (cVar3 != '\0') {
        return 1;
      }
      cVar3 = FUN_004d7521(param_1,local_20);
      if (cVar3 != '\0') {
        return 1;
      }
    }
    cVar3 = FUN_004d75fd(param_1,local_2c);
    if (cVar3 == '\0') {
      return 0;
    }
    puVar7 = local_20;
  }
  else {
    if (uVar10 != 3) {
      return 0;
    }
    cVar3 = FUN_004d756f(param_1,local_38);
    if (cVar3 == '\0') {
      return 0;
    }
    cVar3 = FUN_004d76ea(param_1,local_2c);
    if (cVar3 == '\0') {
      return 0;
    }
    cVar3 = FUN_004d75fd(param_1,local_20);
    if (cVar3 == '\0') {
      return 0;
    }
    puVar7 = local_14;
  }
  cVar3 = FUN_004d7521(param_1,puVar7);
  if (cVar3 == '\0') {
    return 0;
  }
  return 1;
}

