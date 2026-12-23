
uint * __fastcall thunk_FUN_0046d280(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = DAT_005ce84c;
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_00602300;
  }
  if ((DAT_005ce848 < DAT_005ce84c) && (DAT_005ce84c != DAT_005ce844)) {
    DAT_005ce84c[-0x2a] = DAT_005ce84c[-0x2a] | 0x40000000;
    puVar4[-0x27] = 0x40000000;
    thunk_FUN_004227f0();
    puVar4 = DAT_005ce844;
  }
  uVar1 = *param_1;
  *(undefined2 *)((int)puVar4 + 0x65) = 0;
  *(undefined1 *)(puVar4 + 0x19) = 0;
  *puVar4 = uVar1 & 0xbfeeffff | 0x38084000;
  uVar1 = param_1[3];
  puVar4[2] = param_1[2];
  puVar4[3] = uVar1;
  DAT_005ce84c = puVar4 + 0x2a;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  puVar4[4] = param_1[4];
  puVar4[5] = uVar1;
  puVar4[6] = uVar2;
  puVar4[7] = uVar3;
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  uVar3 = param_1[0xb];
  puVar4[8] = param_1[8];
  puVar4[9] = uVar1;
  puVar4[10] = uVar2;
  puVar4[0xb] = uVar3;
  uVar1 = param_1[0xd];
  uVar2 = param_1[0xe];
  uVar3 = param_1[0xf];
  puVar4[0xc] = param_1[0xc];
  puVar4[0xd] = uVar1;
  puVar4[0xe] = uVar2;
  puVar4[0xf] = uVar3;
  puVar4[0x10] = param_1[0x10];
  uVar1 = param_1[0x12];
  uVar2 = param_1[0x13];
  uVar3 = param_1[0x14];
  puVar4[0x11] = param_1[0x11];
  puVar4[0x12] = uVar1;
  puVar4[0x13] = uVar2;
  puVar4[0x14] = uVar3;
  uVar1 = param_1[0x16];
  uVar2 = param_1[0x17];
  uVar3 = param_1[0x18];
  puVar4[0x15] = param_1[0x15];
  puVar4[0x16] = uVar1;
  puVar4[0x17] = uVar2;
  puVar4[0x18] = uVar3;
  return puVar4;
}

