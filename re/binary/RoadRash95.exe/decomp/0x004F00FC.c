
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

uint FUN_004f00fc(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  void *local_14;
  
  ___acrt_lock(*param_1);
  bVar1 = (byte)DAT_005a58c0 & 0x1f;
  uVar2 = DAT_005d67fc ^ DAT_005a58c0;
  FUN_004f0158();
  ExceptionList = local_14;
  return uVar2 >> bVar1 | uVar2 << 0x20 - bVar1;
}

