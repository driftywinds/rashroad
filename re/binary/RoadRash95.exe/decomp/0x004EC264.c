
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    ___acrt_lowio_ensure_fh_exists
   
   Library: Visual Studio 2019 Release */

undefined4 ___acrt_lowio_ensure_fh_exists(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *local_14;
  
  if (param_1 < 0x2000) {
    uVar3 = 0;
    ___acrt_lock(7);
    iVar4 = 0;
    iVar2 = DAT_005d6570;
    while (iVar2 <= (int)param_1) {
      if ((&DAT_005d6308)[iVar4] == 0) {
        iVar2 = ___acrt_lowio_create_handle_array();
        (&DAT_005d6308)[iVar4] = iVar2;
        if (iVar2 == 0) {
          uVar3 = 0xc;
          break;
        }
        iVar2 = DAT_005d6570 + 0x40;
        DAT_005d6570 = iVar2;
      }
      iVar4 = iVar4 + 1;
    }
    FUN_004ec2f9();
  }
  else {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    uVar3 = 9;
    *puVar1 = 9;
    thunk_FUN_004dbef6();
  }
  ExceptionList = local_14;
  return uVar3;
}

