
void __fastcall thunk_FUN_0043a4e0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  DAT_005c4980 = GetFocus();
  iVar4 = 0;
  if (0 < DAT_005c4034) {
    do {
      EnableWindow((HWND)(&DAT_005c3f50)[iVar4],0);
      *(uint *)((&DAT_005c3fc8)[iVar4] + 0x24) = *(uint *)((&DAT_005c3fc8)[iVar4] + 0x24) | 0x80000;
      thunk_FUN_00439160();
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_005c4034);
  }
  if (iVar4 < DAT_005c4034 + param_1) {
    puVar3 = (undefined4 *)(param_2 + 0x14);
    do {
      uVar1 = puVar3[1];
      puVar3[-5] = (&DAT_005c3f50)[iVar4];
      uVar2 = *puVar3;
      (&DAT_005c3fc8)[iVar4] = puVar3 + -5;
      FUN_00439de0(puVar3[-1],uVar2,uVar1,0);
      EnableWindow((HWND)(&DAT_005c3f50)[iVar4],(uint)*(byte *)(puVar3 + 5));
      thunk_FUN_00439160();
      puVar3 = puVar3 + 0xe;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1 + DAT_005c4034);
  }
  DAT_005c4048 = iVar4 + -1;
  iVar4 = 1;
  if (param_3 != 0) {
    iVar4 = param_3;
  }
  DAT_005c404c = DAT_005c4034;
  SetFocus((HWND)(&DAT_005c3f50)[iVar4 + DAT_005c4034]);
  DAT_00618361 = 1;
  return;
}

