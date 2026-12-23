
void __fastcall thunk_FUN_0044e380(int param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined1 *puStack_c;
  
  cVar3 = '\0';
  if (*(char *)(param_1 + 0x10) != -1) {
    cVar3 = *(char *)(param_1 + 0x10);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + cVar3 * 4) + *(char *)(param_1 + 0x11) * 0x14;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    uVar4 = *(uint *)(param_1 + 0x14);
    if (uVar4 == 0xffffffff) {
      uVar4 = (int)*(char *)(iVar1 + 0xc) + DAT_006036e8;
      *(uint *)(param_1 + 0x14) = uVar4;
    }
    puStack_c = (undefined1 *)(param_1 + 0x11);
    if (uVar4 <= DAT_006036e8) {
      bVar2 = *(byte *)(iVar1 + 0xd) & 0xf;
      if (bVar2 == 0) {
        bVar2 = *(char *)(param_1 + 0x11) + 1;
        *(byte *)(param_1 + 0x11) = bVar2;
      }
      else if ((bVar2 == 1) && (*(char *)(param_1 + 0x12) == -1)) {
        bVar2 = (char)*(byte *)(iVar1 + 0xd) >> 4 & 0xf;
        *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + '\x01';
        *(byte *)(param_1 + 0x11) = bVar2;
      }
      else {
        cVar3 = *(char *)(param_1 + 0x12);
        *(char *)(param_1 + 0x10) = cVar3;
        *(undefined1 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 0x12) = 0xff;
        *puStack_c = 0;
        if (cVar3 == -1) {
          cVar3 = '\0';
        }
        bVar2 = 0;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 8) + cVar3 * 4) + (char)bVar2 * 0x14;
      if (iVar1 != 0) {
        *(uint *)(param_1 + 0x14) = (int)*(char *)(iVar1 + 0xc) + uVar4;
      }
    }
  }
  return;
}

