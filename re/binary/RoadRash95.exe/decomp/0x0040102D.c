
uint * __fastcall thunk_FUN_0046c800(uint *param_1)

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
  DAT_005ce84c = puVar4 + 0x2a;
  uVar1 = *param_1;
  *(undefined2 *)((int)puVar4 + 0x65) = 0;
  *(undefined1 *)(puVar4 + 0x19) = 0;
  *puVar4 = uVar1 & 0xbfeeffff | 0x38084000;
  uVar1 = param_1[3];
  puVar4[2] = param_1[2];
  puVar4[3] = uVar1;
  uVar1 = param_1[0xd];
  uVar2 = param_1[0xe];
  uVar3 = param_1[0xf];
  puVar4[0xc] = param_1[0xc];
  puVar4[0xd] = uVar1;
  puVar4[0xe] = uVar2;
  puVar4[0xf] = uVar3;
  puVar4[0x10] = param_1[0x10];
  return puVar4;
}

