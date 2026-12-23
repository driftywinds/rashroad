
undefined4 __fastcall FUN_0047a5c0(int *param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = (undefined4 *)param_1[5];
  sVar2 = _fread((void *)puVar1[8],1,0x1000,(FILE *)puVar1[7]);
  if (sVar2 == 0) {
    if (*(char *)(puVar1 + 9) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x27;
      (**(code **)*param_1)();
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x72;
    (**(code **)(*param_1 + 4))();
    sVar2 = 2;
    *(undefined1 *)puVar1[8] = 0xff;
    *(undefined1 *)(puVar1[8] + 1) = 0xd9;
  }
  *puVar1 = puVar1[8];
  puVar1[1] = sVar2;
  *(undefined1 *)(puVar1 + 9) = 0;
  return CONCAT31((int3)((uint)puVar1[8] >> 8),1);
}

