
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00466dc0(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_5b;
  undefined4 uStack_54;
  int aiStack_50 [8];
  undefined4 auStack_30 [10];
  uint uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_30 + 0xb);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar6 = 0;
  iVar5 = iVar2 + 0x40;
  if (*(char *)(iVar2 + 0x3d) != '\0') {
    do {
      if ((((param_2 & 1 << (*(byte *)(iVar5 + 2) & 0x1f)) != 0) &&
          (iVar3 = *(int *)(iVar5 + 8), param_3 <= iVar3)) && (iVar3 < param_4)) {
        bVar1 = *(byte *)(iVar5 + 1);
        uVar4 = *(undefined4 *)(iVar5 + 0xc);
        aiStack_50[iVar6] = iVar3;
        auStack_30[iVar6] = uVar4;
        FUN_004666a0(iVar6,1);
        if (((*(byte *)(iVar5 + 1) ^ bVar1) & 4) != 0) {
          *(undefined1 *)(iVar5 + 3) = uStack_5b;
          *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 4;
          *(undefined4 *)(iVar5 + 4) = uStack_54;
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar6 < (int)(uint)*(byte *)(iVar2 + 0x3d));
  }
  return;
}

