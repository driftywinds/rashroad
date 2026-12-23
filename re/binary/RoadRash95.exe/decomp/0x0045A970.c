
void __fastcall FUN_0045a970(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  iVar3 = (DAT_00591c0c & 0xfffffffe) * 0x8000;
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x60) < iVar3) {
    puVar4 = &DAT_0059ed70;
    if (iVar3 < *(int *)(param_1 + 0x68)) {
      puVar4 = &DAT_0059ed68;
    }
  }
  else {
    puVar4 = &DAT_0059ed60;
  }
  iVar3 = 5;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    switch(uVar1) {
    case 0:
      uVar5 = *(undefined4 *)(iVar2 + 0xe8);
      goto LAB_0045aa13;
    case 1:
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x3b) & 1) != 0) {
        thunk_FUN_00433b30();
      }
      break;
    case 2:
      uVar5 = *(undefined4 *)(iVar2 + 0xec);
      goto LAB_0045aa13;
    case 3:
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x3b) & 2) != 0) {
        thunk_FUN_00433b30();
      }
      break;
    case 4:
      uVar5 = 10000;
LAB_0045aa13:
      thunk_FUN_0044ac60(uVar5);
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}

