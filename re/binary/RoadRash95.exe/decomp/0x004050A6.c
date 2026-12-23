
void __fastcall thunk_FUN_00453850(int param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar2 = *(char *)(param_1 + 0x328) * 0x30;
    pbVar3 = &DAT_00615200 + iVar2;
    bVar1 = *pbVar3 & 0xf | 0x30;
    *pbVar3 = bVar1;
    *pbVar3 = (*(byte *)(param_1 + 0x328) ^ bVar1) & 0xf ^ bVar1;
    *(undefined4 *)(&DAT_00615201 + iVar2) = DAT_006036e8;
    if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
      bVar1 = (&DAT_00615205)[iVar2] & 0xfe | 2;
    }
    else {
      bVar1 = (&DAT_00615205)[iVar2] | 3;
      (&DAT_00615205)[iVar2] = bVar1;
      *(undefined4 *)(&DAT_0061520a + iVar2) = param_2[1];
      *(undefined4 *)(&DAT_0061520e + iVar2) = param_2[2];
      *(undefined4 *)(&DAT_00615206 + iVar2) = *param_2;
      *(undefined4 *)(&DAT_00615216 + iVar2) = param_3[1];
      *(undefined4 *)(&DAT_0061521a + iVar2) = param_3[2];
      *(undefined4 *)(&DAT_00615212 + iVar2) = *param_3;
    }
    (&DAT_00615205)[iVar2] = bVar1 & 3 | param_4 << 2;
    *(undefined4 *)(&DAT_00615222 + iVar2) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(&DAT_0061521e + iVar2) = *(undefined4 *)(param_1 + 0x28);
    thunk_FUN_00451110();
  }
  return;
}

