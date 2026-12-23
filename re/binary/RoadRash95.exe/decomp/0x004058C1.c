
void __fastcall thunk_FUN_00475f60(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = (uint)*(byte *)(param_2 + 2) - *(int *)(&DAT_005ce938 + param_1 * 4) & 0xff;
  if ((uVar2 < 0x81) && (*(int *)(&DAT_005cf458 + param_1 * 4) != 0)) {
    uVar2 = uVar2 + 0x100;
  }
  iVar6 = *(int *)(&DAT_005cf418 + param_1 * 4);
  uVar4 = *(uint *)(&DAT_005cef78 + param_1 * 4);
  uVar2 = iVar6 + uVar2;
  if ((((int)uVar4 <= (int)uVar2) && ((int)uVar2 <= (int)(uVar4 + 0x1e))) &&
     ((int)uVar2 <= *(int *)(&DAT_005cef98 + param_1 * 4))) {
    iVar5 = param_1 * 0x20;
    *(undefined4 *)(&DAT_005ce958 + ((uVar2 & 0x1f) + iVar5) * 4) = 1;
    uVar2 = uVar4;
    if (*(int *)(&DAT_005ce958 + ((uVar4 & 0x1f) + iVar5) * 4) != 0) {
      do {
        uVar4 = uVar2 + 1;
        iVar3 = (uVar2 - 1 & 0x1f) + iVar5;
        *(undefined4 *)(&DAT_005ce958 + iVar3 * 4) = 0;
        (&DAT_005ced58)[iVar3] = 0;
        (&DAT_005cee58)[iVar3] = 0;
        if ((uVar4 & 0xff) < 0xa0) {
          if ((*(int *)(&DAT_005cf458 + param_1 * 4) != 0) && (0x1f < (uVar4 & 0xff))) {
            iVar6 = iVar6 + 0x100;
            *(undefined4 *)(&DAT_005cf458 + param_1 * 4) = 0;
            *(int *)(&DAT_005cf418 + param_1 * 4) = iVar6;
          }
        }
        else {
          *(undefined4 *)(&DAT_005cf458 + param_1 * 4) = 1;
        }
        uVar2 = uVar4;
      } while (*(int *)(&DAT_005ce958 + ((uVar4 & 0x1f) + iVar5) * 4) != 0);
      *(uint *)(&DAT_005cef78 + param_1 * 4) = uVar4;
    }
    if (*(int *)(&DAT_005cef98 + param_1 * 4) < (int)uVar4) {
      iVar6 = *(int *)(&DAT_005cfe98 + param_1 * 4);
      iVar5 = param_1 * 0x10 + iVar6;
      uVar2 = *(uint *)(&DAT_005cf488 + iVar5 * 0x14);
      if (uVar2 != 0) {
        piVar1 = *(int **)(&DAT_005cf478 + iVar5 * 0x14);
        if ((uVar2 & 4) != 0) {
          (**(code **)(&DAT_005cf47c + iVar5 * 0x14))();
          iVar6 = *(int *)(&DAT_005cfe98 + param_1 * 4);
        }
        if ((((uVar2 & 1) != 0) && (DAT_005d3f60 != 0)) && (piVar1 != (int *)0x0)) {
          *piVar1 = (int)DAT_005d3f64;
          DAT_005d3f64 = piVar1;
        }
      }
      *(int *)(&DAT_005cfeb8 + param_1 * 4) = *(int *)(&DAT_005cfeb8 + param_1 * 4) + 1;
      *(uint *)(&DAT_005cfe98 + param_1 * 4) = iVar6 + 1U & 0xf;
      *(int *)(&DAT_005ce938 + param_1 * 4) =
           *(int *)(&DAT_005ce938 + param_1 * 4) + *(int *)(&DAT_005cef98 + param_1 * 4) + 1;
      FUN_004766a0();
      FUN_004767c0();
      return;
    }
  }
  return;
}

