
void __fastcall FUN_00463c70(uint param_1,int *param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  uVar1 = param_1;
  if (param_1 != 0) {
    while ((uVar1 & 1) == 0) {
      iVar4 = iVar4 + 1;
      uVar1 = param_1 >> ((byte)iVar4 & 0x1f);
    }
    bVar2 = (byte)iVar4;
    iVar3 = iVar4;
    while ((param_1 >> (bVar2 & 0x1f) & 1) != 0) {
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 1;
      bVar2 = (byte)iVar3;
    }
  }
  *param_2 = iVar4;
  *param_3 = iVar5;
  return;
}

