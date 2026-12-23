
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004d920a(char *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  errno_t eVar2;
  errno_t *peVar3;
  int local_28;
  errno_t local_24;
  int local_20 [3];
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0058c9a8;
  uStack_c = 0x4d9216;
  if (param_1 == (char *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    local_20[0] = -1;
    local_28 = 0;
    local_24 = 0;
    local_8 = (undefined *)0x0;
    eVar2 = __sopen_nolock(&local_28,local_20,param_1,param_2,0x40,param_3,0);
    local_8 = (undefined *)0xfffffffe;
    local_24 = eVar2;
    FUN_004d9280();
    if (eVar2 == 0) {
      ExceptionList = local_14;
      return local_20[0];
    }
    peVar3 = (errno_t *)thunk_FUN_004dc155();
    *peVar3 = eVar2;
  }
  ExceptionList = local_14;
  return 0xffffffff;
}

