
ushort thunk_FUN_004f8aca(ushort param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  char cStack_c;
  ushort auStack_8 [2];
  
  if (param_1 == 0xffff) {
    return 0xffff;
  }
  thunk_FUN_00497344(param_2);
  bVar1 = (byte)param_1;
  if (*(int *)(iStack_14 + 8) == 0xfde9) {
    if (0x7f < param_1) {
LAB_004f8b5f:
      iVar2 = ___acrt_LCMapStringW(*(undefined4 *)(iStack_14 + 0xa8),0x100,&param_1,1,auStack_8,1);
      if (iVar2 == 0) {
        auStack_8[0] = param_1;
      }
      goto LAB_004f8b8b;
    }
    if (((&DAT_00583f12)[(uint)bVar1 * 2] & 1) != 0) {
      bVar1 = *(byte *)(*(int *)(iStack_14 + 0x94) + (uint)bVar1);
    }
    param_1 = (ushort)bVar1;
  }
  else if (param_1 < 0x100) {
    if (((&DAT_00583f12)[(uint)bVar1 * 2] & 1) == 0) {
      param_1 = param_1 & 0xff;
    }
    else {
      param_1 = (ushort)*(byte *)(*(int *)(iStack_14 + 0x94) + (uint)bVar1);
    }
  }
  else if (*(int *)(iStack_14 + 0xa8) != 0) goto LAB_004f8b5f;
  auStack_8[0] = param_1;
LAB_004f8b8b:
  if (cStack_c != '\0') {
    *(uint *)(iStack_18 + 0x350) = *(uint *)(iStack_18 + 0x350) & 0xfffffffd;
  }
  return auStack_8[0];
}

