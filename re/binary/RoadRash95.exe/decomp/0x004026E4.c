
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_004791b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  tagRECT tStack_18;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  piStack_1c = (int *)0x0;
  iStack_20 = 0;
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&piStack_1c);
    if ((-1 < iVar3) &&
       ((piStack_1c == (int *)0x0 ||
        (iVar3 = (**(code **)(*piStack_1c + 0x84))(piStack_1c,&iStack_20), -1 < iVar3)))) {
      uStack_28 = 0;
      if (piStack_1c != (int *)0x0) {
        (**(code **)(*piStack_1c + 0x8c))(piStack_1c,&uStack_28);
      }
      if (iStack_20 == 0x6f) {
        iStack_24 = 0;
        (**(code **)(*piStack_1c + 0x1c))(piStack_1c,&DAT_00577020,&iStack_24);
        if ((iStack_24 == 100) && (piVar1 = (int *)(param_1 + 0x10), *(int *)(param_1 + 0x10) == 0))
        {
          uVar4 = MFGetService(*(undefined4 *)(param_1 + 8),&DAT_0057e05c,&DAT_0057f2e0,piVar1);
          FUN_004793c0("MFVideo: get EVR display control hr=0x%08lX ptr=%p\n",uVar4,*piVar1);
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x1c))(piVar2,1);
            (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1,0);
            if (*(HWND *)(param_1 + 0x14) != (HWND)0x0) {
              GetClientRect(*(HWND *)(param_1 + 0x14),&tStack_18);
              (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,0,&tStack_18);
            }
          }
        }
      }
      else if ((iStack_20 == 0xd3) || (iStack_20 == 0x6b)) {
        LOCK();
        iVar3 = *(int *)(param_1 + 0x1c);
        *(int *)(param_1 + 0x1c) = 1;
        UNLOCK();
        if ((iVar3 == 0) && (*(HWND *)(param_1 + 0x18) != (HWND)0x0)) {
          PostMessageA(*(HWND *)(param_1 + 0x18),0x8064,0,0);
        }
      }
      else if (iStack_20 == 1) {
        thunk_FUN_004794d0(1);
      }
      if (iStack_20 == 0x6a) {
        if (*(HANDLE *)(param_1 + 0x20) != (HANDLE)0x0) {
          SetEvent(*(HANDLE *)(param_1 + 0x20));
        }
      }
      else {
        piVar1 = *(int **)(param_1 + 8);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x10))(piVar1,param_1,0);
        }
      }
    }
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 8))(piStack_1c);
    }
  }
  return 0;
}

