
void __fastcall thunk_FUN_00465ca0(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  
  if ((param_1 != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 8))) {
    pcVar3 = (char *)(param_1 + 0x1c);
    do {
      bVar1 = pcVar3[1];
      if (*pcVar3 == '\x01') {
        puVar2 = (uint *)thunk_FUN_00429dd0();
        if (*(uint *)(param_2 + (uint)bVar1 * 4) < *puVar2) {
          *(uint *)(param_2 + (uint)bVar1 * 4) = *puVar2;
        }
        if (*param_3 < puVar2[1]) {
          *param_3 = puVar2[1];
        }
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0xc;
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}

