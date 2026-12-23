
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

MMRESULT __fastcall
thunk_FUN_004291e0(HMMIO param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  HPSTR pcVar1;
  MMRESULT MVar2;
  HPSTR pcVar3;
  uint uVar4;
  uint uStack_54;
  _MMIOINFO _Stack_50;
  FOURCC FStack_8;
  
  FStack_8 = DAT_005a58c0 ^ (uint)&(&_Stack_50)[1].fccIOProc;
  MVar2 = mmioGetInfo(param_1,&_Stack_50,0);
  if (MVar2 == 0) {
    uVar4 = *(uint *)(param_4 + 4);
    if (uVar4 < param_2) {
      param_2 = uVar4;
    }
    *(uint *)(param_4 + 4) = uVar4 - param_2;
    uStack_54 = 0;
    if (param_2 != 0) {
      pcVar3 = _Stack_50.pchEndRead;
      do {
        if (_Stack_50.pchNext == pcVar3) {
          MVar2 = mmioAdvance(param_1,&_Stack_50,0);
          if (MVar2 != 0) goto LAB_004292c3;
          pcVar3 = _Stack_50.pchEndRead;
          if (_Stack_50.pchNext == _Stack_50.pchEndRead) {
            MVar2 = 0xe103;
            goto LAB_004292c3;
          }
        }
        pcVar1 = _Stack_50.pchNext;
        uVar4 = param_2 - uStack_54;
        if ((uint)((int)pcVar3 - (int)_Stack_50.pchNext) <= param_2 - uStack_54) {
          uVar4 = (int)pcVar3 - (int)_Stack_50.pchNext;
        }
        thunk_FUN_0048a7a0(param_3 + uStack_54,_Stack_50.pchNext,uVar4);
        _Stack_50.pchNext = pcVar1 + uVar4;
        uStack_54 = uStack_54 + uVar4;
      } while (uStack_54 < param_2);
    }
    MVar2 = mmioSetInfo(param_1,&_Stack_50,0);
    if (MVar2 == 0) {
      *param_5 = param_2;
      return 0;
    }
  }
LAB_004292c3:
  *param_5 = 0;
  return MVar2;
}

