
void __fastcall thunk_FUN_00453950(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar1 = (int)*(char *)(param_1 + 0x328);
    (&DAT_005c560c)[iVar1] = 1;
    bVar2 = (*(char *)(*(int *)(param_1 + 0x2fc) + 0x1c8) * '\x02' ^ (&DAT_00615987)[iVar1 * 0x18])
            & 0xeU ^ (&DAT_00615987)[iVar1 * 0x18];
    (&DAT_00615987)[iVar1 * 0x18] = bVar2;
    (&DAT_00615987)[iVar1 * 0x18] = *(char *)(param_2 + 0x328) << 4 | bVar2 & 0xf;
  }
  return;
}

