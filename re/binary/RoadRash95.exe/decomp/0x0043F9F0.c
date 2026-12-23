
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043f9f0(void)

{
  byte bVar1;
  LSTATUS LVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  HKEY local_110;
  DWORD local_10c;
  byte local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  local_10c = 0xff;
  LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,1,&local_110)
  ;
  if (LVar2 != 0) {
    DAT_00595968 = 0xffffffff;
    return;
  }
  LVar2 = RegQueryValueExA(local_110,"Language",(LPDWORD)0x0,(LPDWORD)0x0,local_108,&local_10c);
  if ((LVar2 == 0) && (local_10c < 0x100)) {
    pcVar5 = "English";
    pbVar3 = local_108;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_0043fa96:
        DAT_00595968 = -(uint)bVar6 | 1;
        goto LAB_0043fa9b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_0043fa96;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    DAT_00595968 = 0;
LAB_0043fa9b:
    if (DAT_00595968 == 0) {
      RegCloseKey(local_110);
      return;
    }
    pcVar5 = "French";
    pbVar3 = local_108;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_0043faf0:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_0043faf5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_0043faf0;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0043faf5:
    if (uVar4 == 0) {
      DAT_00595968 = 0x10;
      RegCloseKey(local_110);
      return;
    }
    pcVar5 = "German";
    pbVar3 = local_108;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_0043fb48:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_0043fb4d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_0043fb48;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0043fb4d:
    if (uVar4 == 0) {
      DAT_00595968 = 0x20;
      RegCloseKey(local_110);
      return;
    }
    pcVar5 = "Italian";
    pbVar3 = local_108;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_0043fba0:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_0043fba5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_0043fba0;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0043fba5:
    if (uVar4 == 0) {
      DAT_00595968 = 0x30;
      RegCloseKey(local_110);
      return;
    }
    pcVar5 = "Spanish";
    pbVar3 = local_108;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < (byte)*pcVar5;
      if (bVar1 != *pcVar5) {
LAB_0043fbf8:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_0043fbfd;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < (byte)pcVar5[1];
      if (bVar1 != pcVar5[1]) goto LAB_0043fbf8;
      pbVar3 = pbVar3 + 2;
      pcVar5 = pcVar5 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_0043fbfd:
    DAT_00595968 = 0x40;
    if (uVar4 == 0) goto LAB_0043fc15;
  }
  DAT_00595968 = 0xffffffff;
LAB_0043fc15:
  RegCloseKey(local_110);
  return;
}

