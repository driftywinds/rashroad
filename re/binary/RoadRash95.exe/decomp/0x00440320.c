
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __fastcall FUN_00440320(HINSTANCE param_1,UINT param_2,int *param_3)

{
  LPSTR pCVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  LPSTR lpBuffer;
  int local_20;
  int local_1c;
  CHAR local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_18 + 0x14);
  if ((param_1 != (HINSTANCE)0x0) &&
     (iVar3 = LoadStringA(param_1,param_2,local_18,0x10), iVar3 != 0)) {
    thunk_FUN_00440540(local_18,"%d %d",&local_1c,&local_20);
    puVar4 = (undefined4 *)thunk_FUN_0042adf0();
    if (puVar4 != (undefined4 *)0x0) {
      lpBuffer = (LPSTR)thunk_FUN_0042adf0();
      *param_3 = (int)lpBuffer;
      if (lpBuffer != (LPSTR)0x0) {
        do {
          iVar3 = LoadStringA(param_1,local_20 + param_2,lpBuffer,local_1c);
          if (iVar3 == 0) {
            puVar4[local_20] = 0;
          }
          else {
            puVar4[local_20] = lpBuffer;
            pCVar1 = lpBuffer + iVar3;
            cVar2 = pCVar1[-1];
            while (cVar2 == -1) {
              lpBuffer = pCVar1 + -2;
              local_1c = local_1c + (2 - iVar3);
              iVar3 = LoadStringA(param_1,(int)*lpBuffer + 3000,lpBuffer,local_1c);
              pCVar1 = lpBuffer + iVar3;
              cVar2 = lpBuffer[iVar3 + -1];
            }
            lpBuffer = lpBuffer + iVar3 + 1;
            local_1c = local_1c + (-1 - iVar3);
          }
          local_20 = local_20 + -1;
        } while (local_20 != 0);
        *puVar4 = 0;
        return puVar4;
      }
      thunk_FUN_0042acf0();
    }
  }
  return (undefined4 *)0x0;
}

