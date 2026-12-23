
void __fastcall FUN_0047a700(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  
  piVar1 = (int *)param_1[5];
  if (0 < param_2) {
    iVar3 = piVar1[1];
    if (iVar3 < param_2) {
      do {
        puVar2 = (undefined4 *)param_1[5];
        param_2 = param_2 - iVar3;
        sVar4 = _fread((void *)puVar2[8],1,0x1000,(FILE *)puVar2[7]);
        if (sVar4 == 0) {
          if (*(char *)(puVar2 + 9) != '\0') {
            *(undefined4 *)(*param_1 + 0x14) = 0x27;
            (**(code **)*param_1)();
          }
          *(undefined4 *)(*param_1 + 0x14) = 0x72;
          (**(code **)(*param_1 + 4))();
          sVar4 = 2;
          *(undefined1 *)puVar2[8] = 0xff;
          *(undefined1 *)(puVar2[8] + 1) = 0xd9;
        }
        puVar2[1] = sVar4;
        *puVar2 = puVar2[8];
        *(undefined1 *)(puVar2 + 9) = 0;
        iVar3 = piVar1[1];
      } while (iVar3 < param_2);
    }
    *piVar1 = *piVar1 + param_2;
    piVar1[1] = iVar3 - param_2;
  }
  return;
}

