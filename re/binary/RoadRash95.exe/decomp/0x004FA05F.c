
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fa05f(int param_1,int *param_2,ushort *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_94;
  undefined1 local_90 [48];
  undefined8 local_60;
  uint local_50;
  undefined4 local_14;
  
  local_14 = DAT_005a58c0 ^ (uint)(local_90 + 0x80);
  local_94 = (uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 == 1) {
LAB_004fa0cd:
    uVar3 = 8;
  }
  else if (iVar2 == 2) {
    uVar3 = 4;
  }
  else if (iVar2 == 3) {
    uVar3 = 0x11;
  }
  else if (iVar2 == 4) {
    uVar3 = 0x12;
  }
  else {
    if (iVar2 == 5) goto LAB_004fa0cd;
    if ((iVar2 == 7) || (iVar2 != 8)) goto LAB_004fa12d;
    uVar3 = 0x10;
  }
  iVar2 = thunk_FUN_004d27c0(uVar3,param_2 + 6,local_94);
  if (iVar2 == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      local_60 = *(undefined8 *)(param_2 + 4);
      local_50 = local_50 & 0xffffffe3 | 3;
    }
    else {
      local_50 = local_50 & 0xfffffffe;
    }
    thunk_FUN_004d2bd0(local_90,&local_94,uVar3,param_1,param_2 + 2,param_2 + 6);
  }
LAB_004fa12d:
  thunk_FUN_004e750f(local_94,0xffff);
  if (((*param_2 == 8) || (cVar1 = thunk_FUN_004d3850(), cVar1 == '\0')) ||
     (iVar2 = thunk_FUN_004d38a0(param_2), iVar2 == 0)) {
    thunk_FUN_004d3020(*param_2);
    return;
  }
  return;
}

