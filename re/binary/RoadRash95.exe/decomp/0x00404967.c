
uint * __fastcall thunk_FUN_0046cec0(uint *param_1,uint *param_2)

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
    DAT_005ce84c = DAT_005ce844;
  }
  uVar1 = *param_1;
  *(undefined2 *)((int)DAT_005ce84c + 0x65) = 0;
  *(undefined1 *)(DAT_005ce84c + 0x19) = 0;
  *DAT_005ce84c = uVar1 & 0xbfeeffff | 0x38084000;
  uVar1 = param_1[3];
  DAT_005ce84c[2] = param_1[2];
  DAT_005ce84c[3] = uVar1;
  *(undefined8 *)(DAT_005ce84c + 0xc) = *(undefined8 *)(param_1 + 0xc);
  DAT_005ce84c[0xe] = param_1[0xe];
  uVar1 = param_2[1];
  DAT_005ce84c[4] = uVar1;
  uVar2 = *param_2;
  DAT_005ce84c[5] = uVar2;
  DAT_005ce84c[7] = 0;
  DAT_005ce84c[8] = 0;
  DAT_005ce84c[10] = 0;
  DAT_005ce84c[0xb] = 0;
  DAT_005ce84c[6] = param_2[3] << 4;
  DAT_005ce84c[9] = param_2[2];
  DAT_005ce84c[0x12] = uVar2;
  DAT_005ce84c[0x11] = uVar1;
  uVar3 = param_2[3];
  DAT_005ce84c[0x14] = uVar2;
  DAT_005ce84c[0x13] = uVar3 + uVar1;
  DAT_005ce84c[0x15] = uVar3 + uVar1;
  puVar4 = DAT_005ce84c;
  uVar3 = param_2[2];
  DAT_005ce84c[0x16] = uVar2 + uVar3;
  DAT_005ce84c[0x18] = uVar2 + uVar3;
  DAT_005ce84c[0x17] = uVar1;
  *(byte *)(DAT_005ce84c + 0x19) = (byte)(param_2[3] >> 0x1f);
  DAT_005ce84c = DAT_005ce84c + 0x2a;
  return puVar4;
}

