
ushort __fastcall FUN_00478320(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar2 = CONCAT11((char)((ushort)*(undefined2 *)
                                     (&DAT_005a45c0 + (uint)(byte)(bVar1 ^ (byte)uVar3) * 2) >> 8),
                     (byte)*(undefined2 *)(&DAT_005a45c0 + (uint)(byte)(bVar1 ^ (byte)uVar3) * 2) ^
                     (byte)(uVar3 >> 8));
    uVar3 = (uint)uVar2;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar2;
}

