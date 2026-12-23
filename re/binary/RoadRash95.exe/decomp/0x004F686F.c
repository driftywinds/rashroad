
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    ___acrt_OutputDebugStringA@4
   
   Library: Visual Studio 2019 Release */

void ___acrt_OutputDebugStringA_4(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int aiStack_30 [2];
  undefined1 auStack_28 [4];
  int aiStack_24 [3];
  undefined1 local_10 [4];
  undefined1 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_10 + 0xc);
  if (param_1 != (char *)0x0) {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = ((int)pcVar4 - (int)(param_1 + 1)) + 1;
    if (iVar3 != 0) {
      aiStack_24[2] = 0x4f68a7;
      iVar2 = iVar3 * -2;
      *(int *)((int)aiStack_24 + iVar2 + 8) = (int)pcVar4 - (int)(param_1 + 1);
      *(char **)((int)aiStack_24 + iVar2 + 4) = param_1;
      local_c = (undefined1 *)((int)aiStack_24 + iVar2 + 0xc);
      *(int *)((int)aiStack_24 + iVar2) = iVar3;
      *(int *)(auStack_28 + iVar2) = (int)aiStack_24 + iVar2 + 0xc;
      *(undefined1 **)((int)aiStack_30 + iVar2 + 4) = local_10;
      *(undefined4 *)((int)aiStack_30 + iVar2) = 0x4f68bb;
      iVar3 = thunk_FUN_004e403a();
      if (iVar3 == 0) {
        *(undefined1 **)((int)aiStack_24 + iVar2 + 8) = local_c;
        *(undefined4 *)((int)aiStack_24 + iVar2 + 4) = 0x4f68cb;
        OutputDebugStringW(*(LPCWSTR *)((int)aiStack_24 + iVar2 + 8));
      }
    }
  }
  return;
}

