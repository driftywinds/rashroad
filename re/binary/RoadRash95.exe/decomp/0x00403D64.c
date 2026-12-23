
void thunk_FUN_004dccd3(void)

{
  code *pcVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = thunk_FUN_004dcd37();
  if (iVar3 != 0) {
    return;
  }
  iVar3 = ___acrt_get_sigabrt_handler();
  if (iVar3 != 0) {
    thunk_FUN_004f04b5(0x16);
  }
  if (((byte)DAT_005a5b84 & 2) != 0) {
    BVar2 = IsProcessorFeaturePresent(0x17);
    if (BVar2 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
    ___acrt_call_reportfault(3,0x40000015,1);
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_004bc025(3);
}

