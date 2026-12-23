
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004d3ad7(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  short *psVar5;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if ((param_1 == 2) || (param_1 == 1)) {
    GetModuleFileNameW((HMODULE)0x0,(LPWSTR)&DAT_005d5fe8,0x104);
    DAT_005d67c8 = &DAT_005d5fe8;
    if ((DAT_005d67dc == (short *)0x0) || (psVar5 = DAT_005d67dc, *DAT_005d67dc == 0)) {
      psVar5 = (short *)&DAT_005d5fe8;
    }
    local_8 = 0;
    local_10 = 0;
    FUN_004d3e6b(psVar5,0,0,&local_8,&local_10);
    piVar4 = (int *)___acrt_allocate_buffer_for_argv(local_8,local_10,2);
    if (piVar4 == (int *)0x0) {
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      iVar2 = 0xc;
      *puVar3 = 0xc;
    }
    else {
      FUN_004d3e6b(psVar5,piVar4,piVar4 + local_8,&local_8,&local_10);
      if (param_1 != 1) {
        local_c = (int *)0x0;
        iVar2 = thunk_FUN_004e9f09(piVar4,&local_c);
        piVar1 = local_c;
        if (iVar2 == 0) {
          _DAT_005d67cc = 0;
          iVar2 = *local_c;
          while (iVar2 != 0) {
            local_c = local_c + 1;
            _DAT_005d67cc = _DAT_005d67cc + 1;
            iVar2 = *local_c;
          }
          local_c = (int *)0x0;
          _DAT_005d67d4 = piVar1;
          thunk_FUN_004dd020(0);
          iVar2 = 0;
        }
        else {
          thunk_FUN_004dd020(local_c);
        }
        local_c = (int *)0x0;
        thunk_FUN_004dd020(piVar4);
        return iVar2;
      }
      _DAT_005d67cc = local_8 + -1;
      iVar2 = 0;
      _DAT_005d67d4 = piVar4;
    }
    thunk_FUN_004dd020(0);
  }
  else {
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    iVar2 = 0x16;
    *puVar3 = 0x16;
    thunk_FUN_004dbef6();
  }
  return iVar2;
}

