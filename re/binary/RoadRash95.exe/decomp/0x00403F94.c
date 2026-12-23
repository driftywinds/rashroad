
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0046b0c0(uint param_1,char param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [52];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_3c + 0x38);
  if (DAT_005ce834 != 0) {
    if ((param_1 & 1) == 0) {
      param_3 = (param_2 * 0xfa + *(int *)(param_5 + 0xcc) + 0x7d) * 0x100;
      if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
        if ((DAT_005ce82c != 0) &&
           (*(int *)(DAT_005a69ec + 0x1c) < *(int *)(*(int *)(param_5 + 0x28) + 8))) {
          return;
        }
        if ((DAT_005ce830 != 0) &&
           (*(int *)(*(int *)(param_5 + 0x28) + 8) < *(int *)(DAT_005a69ec + 0x1c))) {
          return;
        }
      }
      uStack_44 = 0;
      uStack_48 = 0;
      uVar8 = 0x100000;
      if (param_1 == 2) {
        uVar8 = 0x80000;
      }
    }
    else {
      if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
        return;
      }
      uVar8 = 0x40000;
      param_3 = *(int *)(param_5 + 0xcc) + param_3;
      uStack_44 = 0x80;
      uStack_48 = 1;
    }
    uVar3 = 0;
    if (0 < DAT_005cd300 + -1) {
      do {
        uVar7 = uVar3;
        uVar3 = thunk_FUN_0045d000();
        if (((uVar3 & 0x1c0000) == 0) || ((uVar8 & uVar3) != 0)) {
          cVar6 = (char)(uVar7 >> 8);
          uVar5 = (undefined1)uVar7;
          uVar7 = (uint)CONCAT11(cVar6 + '\x01',uVar5);
          auStack_3c[cVar6] = uVar5;
        }
        cVar6 = (char)uVar7 + '\x01';
        uVar3 = CONCAT31((int3)(uVar7 >> 8),cVar6);
      } while ((int)cVar6 < DAT_005cd300 + -1);
      cVar6 = (char)(uVar7 >> 8);
      if ('\0' < cVar6) {
        iVar4 = thunk_FUN_004975d1();
        uVar5 = auStack_3c[iVar4 % (int)cVar6];
        iVar4 = param_1 * 0x18;
        _DAT_005a2a6c = *(undefined4 *)(&DAT_005a2a90 + iVar4);
        uRam005a2a70 = *(undefined4 *)(iVar4 + 0x5a2a94);
        uRam005a2a74 = *(undefined4 *)(iVar4 + 0x5a2a98);
        uRam005a2a78 = *(undefined4 *)(iVar4 + 0x5a2a9c);
        _DAT_005a2a7c = *(undefined8 *)(&DAT_005a2aa0 + param_1 * 0x18);
        iVar4 = thunk_FUN_0044a6b0(param_3,uStack_44,param_5);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x200) = uStack_48;
          uVar8 = thunk_FUN_00456330();
          *(uint *)(iVar4 + 0x1c4) = (uVar8 & 0x7f) + 0xc0;
          uVar2 = thunk_FUN_00456330();
          *(undefined1 *)(iVar4 + 0x1c8) = uVar2;
          uVar2 = thunk_FUN_00456330();
          *(undefined1 *)(iVar4 + 0x1c9) = uVar2;
          uVar2 = thunk_FUN_00456330();
          *(undefined1 *)(iVar4 + 0x1ca) = uVar2;
          DAT_0060369c = DAT_0060369c + 1;
          *(int *)(iVar4 + 0x208) = DAT_0060369c;
          *(undefined4 *)(iVar4 + 0x20c) = 0;
          *(uint *)(iVar4 + 0x1cc) = param_1;
          if (param_4 == 0) {
            *(undefined4 *)(iVar4 + 0x1d0) = 0;
            *(undefined4 *)(iVar4 + 0x1d4) = 0;
            *(undefined4 *)(iVar4 + 0x1d8) = 0;
          }
          else {
            iVar1 = *(int *)(param_4 + 0xec);
            *(undefined8 *)(iVar4 + 0x1d0) = *(undefined8 *)(iVar1 + 0x108);
            *(undefined4 *)(iVar4 + 0x1d8) = *(undefined4 *)(iVar1 + 0x110);
          }
          *(char *)(iVar4 + 0x1e8) = param_2;
          *(int *)(iVar4 + 0x1ec) = param_4;
          *(undefined4 *)(iVar4 + 0x1dc) = 0;
          *(undefined4 *)(iVar4 + 0x1e0) = 0;
          *(undefined4 *)(iVar4 + 0x1f0) = 0;
          *(undefined1 *)(iVar4 + 500) = 0;
          *(undefined4 *)(iVar4 + 0x1f8) = 0;
          *(undefined1 *)(iVar4 + 0x1fc) = uVar5;
          *(undefined4 *)(iVar4 + 0x1c0) = *(undefined4 *)(iVar4 + 0x1c);
          thunk_FUN_0045d010();
          thunk_FUN_0046b500();
        }
      }
    }
  }
  return;
}

