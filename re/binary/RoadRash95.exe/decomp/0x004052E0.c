
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00465b00(int param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  int iVar3;
  
  DAT_005a29e0 = (uint)*(byte *)(param_1 + 0xc);
  iVar3 = 0;
  DAT_005ce2b8 = 0;
  DAT_005ce2bc = 0;
  DAT_005ce244 = 0;
  _DAT_005cd454 = param_1;
  if (DAT_005a29e0 < 5) {
    if (*(byte *)(param_1 + 0xc) == 0) goto LAB_00465b9a;
  }
  else {
    DAT_005a29e0 = 4;
  }
  puVar2 = &DAT_005ce214;
  do {
    (&DAT_00603740)[iVar3] = 0xffffffff;
    (&DAT_005ce1f4)[iVar3] = 0;
    thunk_FUN_0042aa80(&DAT_005ce204 + iVar3,puVar2);
    puVar1 = (undefined1 *)(&DAT_005ce204)[iVar3];
    if (puVar1 == (undefined1 *)0x0) {
      return;
    }
    iVar3 = iVar3 + 1;
    *puVar1 = 0;
    puVar2 = puVar2 + 0xc;
  } while (iVar3 < (int)DAT_005a29e0);
LAB_00465b9a:
  if (DAT_005ce304 == 0) {
    thunk_FUN_0042aa80(&DAT_005ce2f4,&DAT_005ce2f8);
    thunk_FUN_00429dd0();
    thunk_FUN_0042aa80(&DAT_005ce2e4,&DAT_005ce2e8);
    if (DAT_005ce2e4 != 0) {
      thunk_FUN_0042a690(&DAT_005ce2e4);
      FUN_00465280();
    }
  }
  DAT_00603728 = __beginthreadex((void *)0x0,0,FUN_004660d0,(void *)0x0,0,(uint *)&DAT_005ce248);
  return;
}

