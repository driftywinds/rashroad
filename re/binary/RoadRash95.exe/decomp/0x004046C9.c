
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint thunk_FUN_004e6233(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if ((DAT_0062102c == (code *)0xffffffff) ||
     (((pcVar1 = DAT_0062102c, DAT_0062102c == (code *)0x0 &&
       (pcVar1 = (code *)FUN_004e54de(0xb,"GetProcessWindowStation",&DAT_00585298,&DAT_005852a0),
       pcVar1 == (code *)0x0)) || (DAT_0062103c == (code *)0xffffffff)))) {
    return 1;
  }
  pcVar2 = DAT_0062103c;
  if ((DAT_0062103c == (code *)0x0) &&
     (pcVar2 = (code *)FUN_004e54de(0xf,"GetUserObjectInformationW",&DAT_00585338,&DAT_00585340),
     pcVar2 == (code *)0x0)) {
    return 1;
  }
  (*(code *)PTR_guard_check_icall_00620000)();
  iVar3 = (*pcVar1)();
  if (iVar3 != 0) {
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    (*(code *)PTR_guard_check_icall_00620000)(iVar3,1,&uStack_14,0xc,0);
    iVar3 = (*pcVar2)();
    if (iVar3 != 0) {
      return uStack_c & 1;
    }
  }
  return 0;
}

