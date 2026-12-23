
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * __fastcall FUN_004795c0(int param_1,int *param_2,LPCSTR param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  HANDLE pvVar4;
  int iVar5;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  int local_224;
  undefined4 local_220;
  int *local_21c;
  int *local_218;
  int *local_214;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_210 + 0x106);
  if ((param_3 == (LPCSTR)0x0) || (*param_3 == '\0')) {
    return (int *)0x0;
  }
  local_224 = param_1;
  local_214 = param_2;
  piVar3 = operator_new(0x28);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = (int)MFPlayer::vftable;
    piVar3[1] = 1;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    piVar3[8] = (int)pvVar4;
    *(undefined1 *)(piVar3 + 9) = 0;
  }
  piVar3[6] = (int)local_214;
  piVar3[5] = param_1;
  iVar5 = MultiByteToWideChar(0,0,param_3,-1,local_210,0x104);
  if (iVar5 != 0) {
    local_21c = (int *)0x0;
    local_218 = (int *)0x0;
    local_220 = 2;
    local_214 = (int *)0x0;
    FUN_004793c0("MFVideo: ---- Open \'%s\' videoWnd=%p mute=%d ----\n",param_3,param_1,param_4);
    piVar2 = piVar3 + 2;
    iVar5 = MFCreateMediaSession(0,piVar2);
    if (-1 < iVar5) {
      iVar5 = MFCreateSourceResolver(&local_21c);
      if (-1 < iVar5) {
        iVar5 = (**(code **)(*local_21c + 0xc))(local_21c,local_210,0x11,0,&local_220,&local_218);
        if (-1 < iVar5) {
          iVar5 = (**(code **)*local_218)(local_218,&DAT_0057a510,piVar3 + 3);
          if (-1 < iVar5) {
            iVar5 = FUN_00478d10(param_4,&local_214);
            if (-1 < iVar5) {
              iVar5 = (**(code **)(*(int *)*piVar2 + 0x10))((int *)*piVar2,piVar3,0);
              if (-1 < iVar5) {
                *(undefined1 *)(piVar3 + 9) = 1;
                iVar5 = (**(code **)(*(int *)*piVar2 + 0x1c))((int *)*piVar2,0,local_214);
                if (-1 < iVar5) {
                  local_234 = 0;
                  uStack_230 = 0;
                  uStack_22c = 0;
                  uStack_228 = 0;
                  iVar5 = (**(code **)(*(int *)*piVar2 + 0x24))
                                    ((int *)*piVar2,&DAT_005714e8,&local_234);
                  PropVariantClear((PROPVARIANT *)&local_234);
                }
              }
            }
            if (local_214 != (int *)0x0) {
              (**(code **)(*local_214 + 8))(local_214);
            }
          }
        }
      }
    }
    if (local_218 != (int *)0x0) {
      (**(code **)(*local_218 + 8))(local_218);
    }
    if (local_21c != (int *)0x0) {
      (**(code **)(*local_21c + 8))(local_21c);
    }
    if (-1 < iVar5) {
      return piVar3;
    }
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(piVar1);
      if (((HANDLE)piVar3[8] != (HANDLE)0x0) && ((char)piVar3[9] != '\0')) {
        WaitForSingleObject((HANDLE)piVar3[8],5000);
      }
      piVar1 = (int *)piVar3[3];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x30))(piVar1);
      }
      (**(code **)(*(int *)*piVar2 + 0x34))((int *)*piVar2);
    }
    piVar2 = (int *)piVar3[4];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar3[4] = 0;
    }
    piVar2 = (int *)piVar3[3];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar3[3] = 0;
    }
    piVar2 = (int *)piVar3[2];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar3[2] = 0;
    }
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  return (int *)0x0;
}

