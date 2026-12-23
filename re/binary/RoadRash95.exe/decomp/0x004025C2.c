
void __fastcall thunk_FUN_0041c8f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  puVar3 = (uint *)(param_1 + 0xf4);
  iVar5 = 0;
  do {
    if (*(char *)(param_1 + 0x148 + iVar5) == -1) {
      uVar4 = 0;
    }
    else {
      iVar1 = thunk_FUN_004657c0();
      if (iVar1 == 0) {
        thunk_FUN_00456330();
        iVar1 = thunk_FUN_00465710();
        if (iVar1 == 0) {
          uVar4 = 0x4b4;
          goto LAB_0041c991;
        }
      }
      *(int *)(*(int *)(param_2 + 0xfc) + 4 + iVar5 * 4) = iVar1;
      uVar4 = (uint)*(byte *)(iVar1 + 0x16) << 4;
      if (uVar4 < 0x11) {
        uVar4 = 0;
        *(undefined1 *)(param_1 + 0x148 + iVar5) = 0xff;
      }
      else {
        thunk_FUN_004655b0(0x8000000);
        uVar2 = thunk_FUN_0046c7a0();
        puVar3[4] = uVar2 & 0xff;
      }
    }
LAB_0041c991:
    *puVar3 = uVar4;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 2;
    if (1 < iVar5) {
      return;
    }
  } while( true );
}

