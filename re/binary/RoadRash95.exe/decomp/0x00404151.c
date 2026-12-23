
void thunk_FUN_0045d070(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  
  if (((DAT_005a292c == '\0') || (iVar2 = thunk_FUN_00458540(&DAT_005064d4), iVar2 == 0)) &&
     (iVar2 = thunk_FUN_00458540(&DAT_005064d4), iVar2 == 0)) {
    return;
  }
  DAT_005cd380 = thunk_FUN_0042a010();
  if (DAT_005cd380 != 0) {
    cVar5 = '\0';
    while( true ) {
      iVar2 = (int)cVar5;
      piVar3 = (int *)thunk_FUN_00429ea0(8);
      if (piVar3 == (int *)0x0) break;
      (&DAT_005cd30c)[iVar2 * 2] = piVar3;
      if (*piVar3 == 0x5252414e) {
        thunk_FUN_004653e0();
      }
      else if (*piVar3 == 0x4f465353) {
        thunk_FUN_004653b0();
      }
      iVar4 = thunk_FUN_00429ea0(8);
      if (iVar4 == 0) {
        iVar4 = *(int *)(&DAT_005cd300 + iVar2 * 8);
      }
      (&DAT_005cd308)[iVar2 * 2] = iVar4;
      cVar1 = thunk_FUN_0041c590(*(undefined4 *)(&PTR_PTR_005a2474)[iVar2],1);
      if (cVar1 == '\0') {
        **(undefined4 **)(&PTR_PTR_005a2474)[iVar2] = 0xffffffff;
      }
      cVar1 = thunk_FUN_0041c590(*(undefined4 *)((&PTR_PTR_005a2474)[iVar2] + 4),1);
      if (cVar1 == '\0') {
        **(undefined4 **)((&PTR_PTR_005a2474)[iVar2] + 4) = 0xffffffff;
      }
      cVar1 = thunk_FUN_0041c590(*(undefined4 *)((&PTR_PTR_005a2474)[iVar2] + 8),1);
      if (cVar1 == '\0') {
        **(undefined4 **)((&PTR_PTR_005a2474)[iVar2] + 8) = 0xffffffff;
      }
      thunk_FUN_0041be80(0,&DAT_00604b20 + iVar2 * 4);
      cVar5 = cVar5 + '\x01';
      if ('\x0e' < cVar5) {
        return;
      }
    }
    DAT_005cd300 = cVar5;
  }
  return;
}

