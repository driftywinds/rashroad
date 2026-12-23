
void __fastcall FUN_0044ff60(byte *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  
  if (DAT_005c5609 != '\0') {
    cVar6 = thunk_FUN_00440e40();
    if ((cVar6 != '\0') && (bVar2 = *param_1, (bVar2 & 0xf) < 8)) {
      if (param_1[5] == 4) {
        uVar3 = *(undefined4 *)(param_1 + 4);
        uVar4 = *(undefined4 *)(param_1 + 8);
        uVar5 = *(undefined4 *)(param_1 + 0xc);
        iVar1 = (bVar2 & 0xf) * 0x18;
        *(undefined4 *)(&DAT_00617400 + iVar1) = *(undefined4 *)param_1;
        *(undefined4 *)(iVar1 + 0x617404) = uVar3;
        *(undefined4 *)(iVar1 + 0x617408) = uVar4;
        *(undefined4 *)(iVar1 + 0x61740c) = uVar5;
        *(undefined8 *)(&DAT_00617410 + iVar1) = *(undefined8 *)(param_1 + 0x10);
        FUN_00405f56();
        return;
      }
      if (param_1[5] == 5) {
        uVar3 = *(undefined4 *)(param_1 + 4);
        uVar4 = *(undefined4 *)(param_1 + 8);
        uVar5 = *(undefined4 *)(param_1 + 0xc);
        iVar1 = (bVar2 & 0xf) * 0x18;
        *(undefined4 *)(&DAT_00617340 + iVar1) = *(undefined4 *)param_1;
        *(undefined4 *)(iVar1 + 0x617344) = uVar3;
        *(undefined4 *)(iVar1 + 0x617348) = uVar4;
        *(undefined4 *)(iVar1 + 0x61734c) = uVar5;
        *(undefined8 *)(&DAT_00617350 + iVar1) = *(undefined8 *)(param_1 + 0x10);
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
        thunk_FUN_00443d60();
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
      }
    }
  }
  return;
}

