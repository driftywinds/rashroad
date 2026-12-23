
void __fastcall FUN_00455c60(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x1e0) == '\0') {
    iVar3 = thunk_FUN_00465850(0);
    iVar4 = thunk_FUN_00465850(1);
    if ((iVar4 != 0) && (iVar3 != 0)) {
      *(int *)(param_1 + 0x74) = iVar3;
      piVar1 = (int *)(param_1 + 0x208);
      *(int *)(param_1 + 0x70) = iVar4;
      *(int **)(param_1 + 0x78) = piVar1;
      thunk_FUN_0044e490();
      thunk_FUN_0044e840();
      *(undefined4 *)(param_1 + 0x7c) = 0;
      thunk_FUN_0044e380();
      cVar2 = thunk_FUN_0041c590(param_1 + 0x224,6);
      iVar5 = 0;
      if (cVar2 != '\0') {
        iVar5 = param_1 + 0x224;
      }
      *piVar1 = iVar5;
      cVar2 = thunk_FUN_0041c590(param_1 + 0x29c,1);
      iVar5 = 0;
      if (cVar2 != '\0') {
        iVar5 = param_1 + 0x29c;
      }
      *(int *)(param_1 + 0x20c) = iVar5;
      cVar2 = thunk_FUN_0041c590(param_1 + 0x2b0,2);
      iVar5 = 0;
      if (cVar2 != '\0') {
        iVar5 = param_1 + 0x2b0;
      }
      *(int *)(param_1 + 0x210) = iVar5;
      cVar2 = thunk_FUN_0041c590(param_1 + 0x2d8,6);
      iVar5 = 0;
      if (cVar2 != '\0') {
        iVar5 = param_1 + 0x2d8;
      }
      *(int *)(param_1 + 0x214) = iVar5;
      cVar2 = thunk_FUN_0041c590(param_1 + 0x350,2);
      iVar5 = 0;
      if (cVar2 != '\0') {
        iVar5 = param_1 + 0x350;
      }
      *(int *)(param_1 + 0x218) = iVar5;
      cVar2 = thunk_FUN_0041c590(param_1 + 0x378,6);
      iVar5 = 0;
      if (cVar2 != '\0') {
        iVar5 = param_1 + 0x378;
      }
      *(int *)(param_1 + 0x21c) = iVar5;
      cVar2 = thunk_FUN_0041c590(param_1 + 0x3f0,6);
      iVar5 = 0;
      if (cVar2 != '\0') {
        iVar5 = param_1 + 0x3f0;
      }
      *(int *)(param_1 + 0x220) = iVar5;
      *(int *)(param_1 + 0x74) = iVar3;
      *(int *)(param_1 + 0x70) = iVar4;
      *(int **)(param_1 + 0x78) = piVar1;
      thunk_FUN_0044e490();
      thunk_FUN_0044e840();
      *(undefined4 *)(param_1 + 0x7c) = 0;
      thunk_FUN_0044e380();
      *(undefined1 *)(param_1 + 0x1e0) = 1;
    }
  }
  return;
}

