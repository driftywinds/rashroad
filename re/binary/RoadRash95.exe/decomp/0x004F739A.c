
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_004f739a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 uStack00000000;
  int local_1c;
  int local_18 [2];
  char local_10;
  
  thunk_FUN_00497344(param_1);
  uVar6 = 0;
  uVar1 = *(undefined4 *)(local_18[0] + 8);
  iVar2 = ___acrt_GetLocaleInfoEx_16(param_2,param_3,0,0);
  if (iVar2 == 0) goto LAB_004f7456;
  uVar3 = iVar2 * 2 + 8;
  uVar3 = -(uint)((uint)(iVar2 * 2) < uVar3) & uVar3;
  if (uVar3 == 0) {
    piVar5 = (undefined4 *)0x0;
  }
  else if (uVar3 < 0x401) {
    piVar5 = local_18 + -4;
    piVar4 = local_18 + -4;
    if (&uStack00000000 != (undefined1 *)0x28) {
LAB_004f7413:
      piVar5 = piVar4 + 2;
      if ((piVar5 != (undefined4 *)0x0) &&
         (iVar2 = ___acrt_GetLocaleInfoEx_16(param_2,param_3,piVar5,iVar2), iVar2 != 0)) {
        uVar6 = 0;
        if (param_5 != 0) {
          uVar6 = param_4;
        }
        uVar6 = thunk_FUN_004eb3bb(uVar1,0,piVar5,0xffffffff,uVar6,param_5,0,0);
      }
    }
  }
  else {
    piVar4 = (int *)FUN_00403a76(uVar3);
    piVar5 = (undefined4 *)0x0;
    if (piVar4 != (undefined4 *)0x0) {
      *piVar4 = 0xdddd;
      goto LAB_004f7413;
    }
  }
  thunk_FUN_004ee2e6(piVar5);
LAB_004f7456:
  if (local_10 != '\0') {
    *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
  }
  return uVar6;
}

