
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00442350(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int local_24 [8];
  
  local_24[7] = DAT_005a58c0 ^ (uint)(local_24 + 8);
  local_24[4] = 0;
  iVar4 = 0;
  local_24[5] = 0;
  uVar3 = 5;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[6] = 0;
  DAT_005c51be = 0;
  if (DAT_005c51bf != '\0') {
    local_24[DAT_005c51bd] = local_24[DAT_005c51bd] + 1;
  }
  DAT_005c51de = 0;
  if (DAT_005c51df != '\0') {
    local_24[DAT_005c51dd] = local_24[DAT_005c51dd] + 1;
  }
  DAT_005c51fe = 0;
  if (DAT_005c51ff != '\0') {
    local_24[DAT_005c51fd] = local_24[DAT_005c51fd] + 1;
  }
  DAT_005c521e = 0;
  if (DAT_005c521f != '\0') {
    local_24[DAT_005c521d] = local_24[DAT_005c521d] + 1;
  }
  DAT_005c523e = 0;
  if (DAT_005c523f != '\0') {
    local_24[DAT_005c523d] = local_24[DAT_005c523d] + 1;
  }
  DAT_005c525e = 0;
  if (DAT_005c525f != '\0') {
    local_24[DAT_005c525d] = local_24[DAT_005c525d] + 1;
  }
  DAT_005c527e = 0;
  if (DAT_005c527f != '\0') {
    local_24[DAT_005c527d] = local_24[DAT_005c527d] + 1;
  }
  DAT_005c529e = 0;
  if (DAT_005c529f != '\0') {
    local_24[DAT_005c529d] = local_24[DAT_005c529d] + 1;
  }
  if (local_24[5] < local_24[1]) {
    uVar3 = 1;
    iVar4 = 0;
  }
  else if (local_24[1] == local_24[5]) {
    iVar4 = 1;
  }
  if (local_24[uVar3] < local_24[2]) {
    uVar3 = 2;
    iVar4 = 0;
  }
  else if (local_24[2] == local_24[uVar3]) {
    iVar4 = iVar4 + 1;
  }
  if (local_24[uVar3] < local_24[3]) {
    uVar3 = 3;
    iVar4 = 0;
  }
  else if (local_24[3] == local_24[uVar3]) {
    iVar4 = iVar4 + 1;
  }
  if (local_24[uVar3] < local_24[4]) {
    uVar3 = 4;
  }
  else {
    if (local_24[4] == local_24[uVar3]) {
      iVar4 = iVar4 + 1;
    }
    if (iVar4 != 0) {
      iVar2 = thunk_FUN_00456330();
      uVar5 = 1;
      iVar4 = iVar2 % (iVar4 + 1);
      do {
        if ((local_24[uVar5] == local_24[uVar3]) && (iVar4 == 0)) {
          uVar3 = uVar5;
          break;
        }
        iVar2 = iVar4 + -1;
        if (local_24[uVar5] != local_24[uVar3]) {
          iVar2 = iVar4;
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar2;
      } while ((int)uVar5 < 6);
    }
  }
  thunk_FUN_004975d1();
  thunk_FUN_00456310();
  thunk_FUN_00456330();
  bVar1 = DAT_006041a2;
  uVar5 = 1;
  pcVar6 = &DAT_005c51df;
  do {
    if ((*pcVar6 != '\0') && (uVar5 != 0)) {
      thunk_FUN_00476af0(4,6,1);
    }
    uVar5 = uVar5 + 1;
    pcVar6 = pcVar6 + 0x20;
  } while (uVar5 < 8);
  thunk_FUN_004433e0(*(undefined4 *)(DAT_005cd49c + 0x648),bVar1 + 1,
                     *(undefined4 *)(DAT_005cd49c + 0x3c + (uVar3 & 0xff) * 4));
  thunk_FUN_00439b20();
  return;
}

