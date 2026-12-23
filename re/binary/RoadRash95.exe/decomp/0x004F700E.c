
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004f700e(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5,
                undefined4 param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 uStack00000000;
  undefined4 local_8;
  
  iVar4 = param_5;
  if (0 < param_5) {
    iVar1 = ___strncnt(param_4,param_5);
    iVar4 = iVar1 + 1;
    if (param_5 <= iVar1) {
      iVar4 = iVar1;
    }
  }
  if (param_8 == 0) {
    param_8 = *(int *)(*param_1 + 8);
  }
  uVar2 = 1;
  if (param_9 != 0) {
    uVar2 = 9;
  }
  iVar1 = thunk_FUN_004eb2d3(param_8,uVar2,param_4,iVar4,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = iVar1 * 2 + 8;
  uVar3 = -(uint)((uint)(iVar1 * 2) < uVar3) & uVar3;
  if (uVar3 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else if (uVar3 < 0x401) {
    puVar6 = (undefined4 *)((int)register0x00000010 + -0x18);
    puVar7 = (undefined4 *)((int)register0x00000010 + -0x18);
    if (&uStack00000000 != (undefined1 *)0x18) goto LAB_004f70bf;
  }
  else {
    puVar7 = (undefined4 *)FUN_00403a76(uVar3);
    puVar6 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0xdddd;
LAB_004f70bf:
      puVar6 = puVar7 + 2;
      if (((puVar6 != (undefined4 *)0x0) &&
          (iVar4 = thunk_FUN_004eb2d3(param_8,1,param_4,iVar4,puVar6,iVar1), iVar4 != 0)) &&
         (iVar4 = ___acrt_LCMapStringEx_36(param_2,param_3,puVar6,iVar1,0,0,0,0,0), iVar4 != 0)) {
        if ((param_3 & 0x400) == 0) {
          uVar3 = iVar4 * 2 + 8;
          uVar3 = -(uint)((uint)(iVar4 * 2) < uVar3) & uVar3;
          if (uVar3 == 0) {
            puVar7 = (undefined4 *)0x0;
          }
          else if (uVar3 < 0x401) {
            puVar7 = (undefined4 *)((int)register0x00000010 + -0x18);
            puVar5 = (undefined4 *)((int)register0x00000010 + -0x18);
            if (&uStack00000000 != (undefined1 *)0x18) goto LAB_004f7180;
          }
          else {
            puVar5 = (undefined4 *)FUN_00403a76(uVar3);
            puVar7 = (undefined4 *)0x0;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = 0xdddd;
LAB_004f7180:
              puVar7 = puVar5 + 2;
              if ((puVar7 != (undefined4 *)0x0) &&
                 (iVar1 = ___acrt_LCMapStringEx_36(param_2,param_3,puVar6,iVar1,puVar7,iVar4,0,0,0),
                 iVar1 != 0)) {
                if (param_7 == 0) {
                  param_7 = 0;
                  param_6 = 0;
                }
                iVar4 = thunk_FUN_004eb3bb(param_8,0,puVar7,iVar4,param_6,param_7,0,0);
                if (iVar4 != 0) {
                  thunk_FUN_004ee2e6(puVar7);
                  goto LAB_004f71e0;
                }
              }
            }
          }
          thunk_FUN_004ee2e6(puVar7);
        }
        else if ((param_7 == 0) ||
                ((iVar4 <= param_7 &&
                 (iVar4 = ___acrt_LCMapStringEx_36
                                    (param_2,param_3,puVar6,iVar1,param_6,param_7,0,0,0), iVar4 != 0
                 )))) goto LAB_004f71e0;
      }
    }
  }
  iVar4 = 0;
LAB_004f71e0:
  thunk_FUN_004ee2e6(puVar6);
  return iVar4;
}

