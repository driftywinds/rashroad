
void __fastcall FUN_00441f00(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 local_5;
  
  iVar1 = param_1 * 0x20;
  bVar4 = DAT_0061805a == '\0';
  (&DAT_005c51bf)[iVar1] = 0;
  *(undefined4 *)(&DAT_005c51b8 + iVar1) = 0;
  *(undefined4 *)(iVar1 + 0x5c51bc) = 0;
  *(undefined4 *)(iVar1 + 0x5c51c0) = 0;
  *(undefined4 *)(&DAT_005c51c4 + iVar1) = 0;
  *(undefined4 *)(&DAT_005c51c8 + iVar1) = 0;
  *(undefined4 *)(iVar1 + 0x5c51cc) = 0;
  *(undefined4 *)(iVar1 + 0x5c51d0) = 0;
  *(undefined4 *)(iVar1 + 0x5c51d4) = 0;
  if (bVar4) {
    thunk_FUN_00476b40(9,1,1,&LAB_00403a03);
    return;
  }
  if (param_1 != 0) {
    thunk_FUN_00441170(&local_5,1);
    return;
  }
  iVar1 = 0;
  DAT_005c5310 = 0;
  pcVar3 = &DAT_005c51df;
  uVar2 = 1;
  do {
    if (*pcVar3 != '\0') {
      DAT_005c5310 = iVar1 + 1;
      thunk_FUN_00476b40(9,1,1,&LAB_00403a03);
      iVar1 = DAT_005c5310;
    }
    uVar2 = uVar2 + 1;
    pcVar3 = pcVar3 + 0x20;
  } while (uVar2 < 8);
  return;
}

