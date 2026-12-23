
undefined4 FUN_004bd1f3(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  FILE **local_28;
  int local_24;
  undefined4 *local_20;
  int *local_1c;
  FILE *local_18;
  FILE *local_14;
  int local_10;
  FILE *local_c [2];
  
  if (param_1 == (char *)0x0) {
    *(undefined1 *)(param_2 + 0x1c) = 1;
    *(undefined4 *)(param_2 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_2);
    return 0xffffffff;
  }
  local_c[0] = (FILE *)___acrt_iob_func(1);
  if (((uint)local_c[0]->_flag >> 0xc & 1) == 0) {
    uVar2 = __fileno(local_c[0]);
    puVar5 = &DAT_005a5c88;
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      puVar6 = &DAT_005a5c88;
    }
    else {
      puVar6 = (undefined *)((uVar2 & 0x3f) * 0x38 + (&DAT_005d6308)[(int)uVar2 >> 6]);
    }
    if (puVar6[0x29] == '\0') {
      if ((uVar2 != 0xffffffff) && (uVar2 != 0xfffffffe)) {
        puVar5 = (undefined *)((uVar2 & 0x3f) * 0x38 + (&DAT_005d6308)[(int)uVar2 >> 6]);
      }
      if ((puVar5[0x2d] & 1) == 0) goto LAB_004bd2b9;
    }
    *(undefined1 *)(param_2 + 0x1c) = 1;
    *(undefined4 *)(param_2 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_2);
    uVar3 = 0xffffffff;
  }
  else {
LAB_004bd2b9:
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    local_28 = local_c;
    local_10 = (int)pcVar4 - (int)(param_1 + 1);
    local_24 = param_2;
    local_20 = &param_1;
    local_1c = &local_10;
    local_14 = local_c[0];
    local_18 = local_c[0];
    uVar3 = operator()<>(&local_18,&local_28,&local_14);
  }
  return uVar3;
}

