
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

BOOL thunk_FUN_004ee1a9(undefined4 param_1,DWORD param_2,undefined4 param_3,undefined4 param_4,
                       LPWORD param_5,int param_6,int param_7)

{
  uint _Size;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  LPCWSTR lpSrcStr;
  BOOL BVar5;
  undefined1 uStack00000000;
  undefined4 uStack_20;
  int aiStack_1c [2];
  char cStack_14;
  
  thunk_FUN_00497344(param_1);
  if (param_6 == 0) {
    param_6 = *(int *)(aiStack_1c[0] + 8);
  }
  BVar5 = 0;
  uVar1 = 1;
  if (param_7 != 0) {
    uVar1 = 9;
  }
  iVar2 = thunk_FUN_004eb2d3(param_6,uVar1,param_3,param_4,0,0);
  if (iVar2 == 0) goto LAB_004ee283;
  _Size = iVar2 * 2;
  uVar3 = -(uint)(_Size < _Size + 8) & _Size + 8;
  if (uVar3 == 0) {
    lpSrcStr = (LPCWSTR)0x0;
  }
  else if (uVar3 < 0x401) {
    lpSrcStr = (LPCWSTR)(aiStack_1c + -4);
    piVar4 = aiStack_1c + -4;
    if (&uStack00000000 != (undefined1 *)0x2c) {
LAB_004ee23e:
      lpSrcStr = (LPCWSTR)(piVar4 + 2);
      if (lpSrcStr != (LPCWSTR)0x0) {
        _memset(lpSrcStr,0,_Size);
        iVar2 = thunk_FUN_004eb2d3(param_6,1,param_3,param_4,lpSrcStr,iVar2);
        if (iVar2 != 0) {
          BVar5 = GetStringTypeW(param_2,lpSrcStr,iVar2,param_5);
        }
      }
    }
  }
  else {
    piVar4 = (int *)FUN_00403a76(uVar3);
    lpSrcStr = (LPCWSTR)0x0;
    if (piVar4 != (undefined4 *)0x0) {
      *piVar4 = 0xdddd;
      goto LAB_004ee23e;
    }
  }
  thunk_FUN_004ee2e6(lpSrcStr);
LAB_004ee283:
  if (cStack_14 != '\0') {
    *(uint *)(uStack_20 + 0x350) = *(uint *)(uStack_20 + 0x350) & 0xfffffffd;
  }
  return BVar5;
}

