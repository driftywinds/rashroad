
void __fastcall thunk_FUN_0041abc0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + 0x10);
  cVar1 = *(char *)(iVar2 + 0x18c);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      iVar8 = (((int)(*(int *)(iVar3 + 0x2c) + (*(int *)(iVar3 + 0x2c) >> 0x1f & 0xffU)) >> 8) + -1)
              / 2;
      goto LAB_0041ac28;
    }
    if (cVar1 == '\x02') {
      uVar4 = ((int)(*(int *)(iVar3 + 0x2c) + (*(int *)(iVar3 + 0x2c) >> 0x1f & 0xffU)) >> 8) - 1;
      uVar7 = (int)uVar4 >> 0x1f;
      iVar8 = (uVar4 ^ uVar7) - uVar7;
      goto LAB_0041ac28;
    }
  }
  iVar8 = 0;
LAB_0041ac28:
  *(int *)(iVar2 + 0x198) = *(int *)(param_1 + 0x1c) + 0x3c0;
  iVar5 = thunk_FUN_00461d60();
  *(int *)(iVar2 + 0x194) =
       (iVar8 * 0xfa + *(int *)(iVar3 + 0xcc)) * 0x100 + *(int *)(iVar2 + 400) +
       ((int)(iVar5 + (iVar5 >> 0x1f & 7U)) >> 3);
  uVar6 = thunk_FUN_00418c70();
  *(undefined4 *)(iVar2 + 0x19c) = uVar6;
  return;
}

