
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __fastcall thunk_FUN_00440320(HINSTANCE param_1,UINT param_2,int *param_3)

{
  LPSTR pCVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  LPSTR lpBuffer;
  int iStack_20;
  int iStack_1c;
  CHAR aCStack_18 [16];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(aCStack_18 + 0x14);
  if ((param_1 != (HINSTANCE)0x0) &&
     (iVar3 = LoadStringA(param_1,param_2,aCStack_18,0x10), iVar3 != 0)) {
    thunk_FUN_00440540(aCStack_18,"%d %d",&iStack_1c,&iStack_20);
    puVar4 = (undefined4 *)thunk_FUN_0042adf0();
    if (puVar4 != (undefined4 *)0x0) {
      lpBuffer = (LPSTR)thunk_FUN_0042adf0();
      *param_3 = (int)lpBuffer;
      if (lpBuffer != (LPSTR)0x0) {
        do {
          iVar3 = LoadStringA(param_1,iStack_20 + param_2,lpBuffer,iStack_1c);
          if (iVar3 == 0) {
            puVar4[iStack_20] = 0;
          }
          else {
            puVar4[iStack_20] = lpBuffer;
            pCVar1 = lpBuffer + iVar3;
            cVar2 = pCVar1[-1];
            while (cVar2 == -1) {
              lpBuffer = pCVar1 + -2;
              iStack_1c = iStack_1c + (2 - iVar3);
              iVar3 = LoadStringA(param_1,(int)*lpBuffer + 3000,lpBuffer,iStack_1c);
              pCVar1 = lpBuffer + iVar3;
              cVar2 = lpBuffer[iVar3 + -1];
            }
            lpBuffer = lpBuffer + iVar3 + 1;
            iStack_1c = iStack_1c + (-1 - iVar3);
          }
          iStack_20 = iStack_20 + -1;
        } while (iStack_20 != 0);
        *puVar4 = 0;
        return puVar4;
      }
      thunk_FUN_0042acf0();
    }
  }
  return (undefined4 *)0x0;
}

