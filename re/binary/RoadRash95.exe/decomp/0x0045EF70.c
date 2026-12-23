
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0045ef70(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_1c = 0;
  iVar3 = 0;
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  puVar4 = (undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0xc) = puVar4;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      if (puVar4[1] != 0) {
        puVar4[1] = puVar4[1] + param_1;
      }
      if (puVar4[2] != 0) {
        puVar4[2] = puVar4[2] + param_1;
      }
      if (puVar4[3] != 0) {
        puVar4[3] = puVar4[3] + param_1;
      }
      thunk_FUN_00465ca0(&local_1c);
      piVar1 = puVar4 + 4;
      iVar2 = 9;
      do {
        if (*piVar1 != 0) {
          *piVar1 = *piVar1 + param_1;
        }
        piVar1 = piVar1 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar3 = iVar3 + 1;
      puVar4[0xc] = iVar3;
      *puVar4 = *(undefined4 *)(puVar4[1] + 8);
      puVar4 = puVar4 + 0xd;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  thunk_FUN_00465f40();
  return;
}

