
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004791b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28;
  int local_24;
  int local_20;
  int *local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_1c = (int *)0x0;
  local_20 = 0;
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_1c);
    if ((-1 < iVar3) &&
       ((local_1c == (int *)0x0 ||
        (iVar3 = (**(code **)(*local_1c + 0x84))(local_1c,&local_20), -1 < iVar3)))) {
      local_28 = 0;
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 0x8c))(local_1c,&local_28);
      }
      if (local_20 == 0x6f) {
        local_24 = 0;
        (**(code **)(*local_1c + 0x1c))(local_1c,&DAT_00577020,&local_24);
        if ((local_24 == 100) && (piVar1 = (int *)(param_1 + 0x10), *(int *)(param_1 + 0x10) == 0))
        {
          uVar4 = MFGetService(*(undefined4 *)(param_1 + 8),&DAT_0057e05c,&DAT_0057f2e0,piVar1);
          FUN_004793c0("MFVideo: get EVR display control hr=0x%08lX ptr=%p\n",uVar4,*piVar1);
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x1c))(piVar2,1);
            (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1,0);
            if (*(HWND *)(param_1 + 0x14) != (HWND)0x0) {
              GetClientRect(*(HWND *)(param_1 + 0x14),&local_18);
              (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,0,&local_18);
            }
          }
        }
      }
      else if ((local_20 == 0xd3) || (local_20 == 0x6b)) {
        LOCK();
        iVar3 = *(int *)(param_1 + 0x1c);
        *(int *)(param_1 + 0x1c) = 1;
        UNLOCK();
        if ((iVar3 == 0) && (*(HWND *)(param_1 + 0x18) != (HWND)0x0)) {
          PostMessageA(*(HWND *)(param_1 + 0x18),0x8064,0,0);
        }
      }
      else if (local_20 == 1) {
        thunk_FUN_004794d0(1);
      }
      if (local_20 == 0x6a) {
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
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 8))(local_1c);
    }
  }
  return 0;
}

