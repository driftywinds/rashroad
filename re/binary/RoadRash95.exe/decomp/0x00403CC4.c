
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined * __fastcall thunk_FUN_0045b930(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uStack_20;
  undefined1 auStack_1f [20];
  undefined2 uStack_b;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_1f + 0x1b);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0xd0) {
    puVar5 = &DAT_005064a8;
    if (DAT_005a68e0 == '\0') {
      puVar5 = &DAT_005064ac;
    }
    uVar6 = *(undefined4 *)(DAT_005cd49c + 0x340);
  }
  else {
    if (iVar1 != 0x3da) {
      iVar2 = *(int *)(param_1 + 4);
      uStack_20 = 0x5b;
      iVar7 = (&DAT_0058e010)[iVar2 * 6];
      iVar3 = 0;
      do {
        uVar4 = 0x2d;
        if (iVar3 < (iVar7 * 0x14 + 0x32) / 100) {
          uVar4 = 0x3d;
        }
        auStack_1f[iVar3] = uVar4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x14);
      uStack_b = 0x5d;
      if ((&DAT_0058e014)[iVar2 * 0x18] == '\0') {
        uVar6 = *(undefined4 *)(DAT_005cd49c + iVar1 * 4);
        puVar5 = &DAT_005064c4;
      }
      else {
        iVar7 = *(int *)(DAT_005cd49c + 0x344);
        uVar6 = *(undefined4 *)(DAT_005cd49c + iVar1 * 4);
        puVar5 = &DAT_005064b8;
      }
      thunk_FUN_00411350(&DAT_005cd268,puVar5,uVar6,&uStack_20,iVar7);
      return &DAT_005cd268;
    }
    puVar5 = &DAT_005064a8;
    if (DAT_005a292d == '\0') {
      puVar5 = &DAT_005064ac;
    }
    uVar6 = *(undefined4 *)(DAT_005cd49c + 0xf68);
  }
  thunk_FUN_00411350(&DAT_005cd268,&DAT_005064b0,uVar6,puVar5);
  return &DAT_005cd268;
}

