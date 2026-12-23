
uint * __fastcall thunk_FUN_0046cff0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = DAT_005ce84c;
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_00602300;
  }
  if ((DAT_005ce848 < DAT_005ce84c) && (DAT_005ce84c != DAT_005ce844)) {
    DAT_005ce84c[-0x2a] = DAT_005ce84c[-0x2a] | 0x40000000;
    puVar2[-0x27] = 0x40000000;
    thunk_FUN_004227f0();
    DAT_005ce84c = DAT_005ce844;
  }
  puVar2 = DAT_005ce84c;
  uVar3 = *param_1;
  *(undefined2 *)((int)DAT_005ce84c + 0x65) = 0;
  *(undefined1 *)(puVar2 + 0x19) = 0;
  *puVar2 = uVar3 & 0xbfeeffff | 0x38084000;
  uVar3 = param_1[3];
  puVar2[2] = param_1[2];
  puVar2[3] = uVar3;
  *(undefined8 *)(puVar2 + 0xc) = *(undefined8 *)(param_1 + 0xc);
  puVar2[0xe] = param_1[0xe];
  uVar3 = param_2[1];
  puVar2[4] = uVar3;
  uVar1 = *param_2;
  puVar2[5] = uVar1;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[6] = param_2[3] << 4;
  puVar2[9] = param_2[2];
  uVar4 = param_1[0x10];
  if ((int)uVar4 < 0) {
    uVar4 = 1 << ((byte)uVar4 & 0x1f);
  }
  else {
    uVar4 = uVar4 & 0x1ff;
  }
  puVar2[0x11] = uVar3;
  puVar2[0x12] = uVar1;
  uVar3 = thunk_FUN_00422c20(1);
  puVar2[0x13] = uVar3;
  uVar3 = thunk_FUN_00422cd0(1);
  puVar2[0x14] = uVar3;
  uVar3 = thunk_FUN_00422c20(uVar4 + 1);
  puVar2[0x15] = uVar3;
  uVar3 = thunk_FUN_00422cd0(uVar4 + 1);
  puVar2[0x16] = uVar3;
  uVar3 = thunk_FUN_00422c60();
  puVar2[0x17] = uVar3;
  uVar3 = thunk_FUN_00422d10();
  puVar2[0x18] = uVar3;
  *(byte *)(puVar2 + 0x19) = (byte)(param_2[3] >> 0x1f);
  DAT_005ce84c = puVar2 + 0x2a;
  return puVar2;
}

