
uint __thiscall thunk_FUN_004c67ca(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  bool bVar8;
  uint uStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  int iStack_8;
  
  puVar7 = (undefined1 *)0x0;
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    puVar4 = (undefined4 *)param_1[0x19];
    param_1[0x19] = (uint)(puVar4 + 1);
    puVar7 = (undefined1 *)*puVar4;
    if (puVar7 == (undefined1 *)0x0) {
      puVar4 = (undefined4 *)thunk_FUN_004dc155();
      *puVar4 = 0x16;
      puVar4 = (undefined4 *)thunk_FUN_004dbef6();
      goto LAB_004c67ff;
    }
    if ((*param_1 & 1) == 0) goto LAB_004c684a;
    param_1[0x19] = (uint)(puVar4 + 2);
    iVar5 = puVar4[1];
    if (iVar5 == 0) {
      if ((*param_1 & 4) != 0) {
        iVar5 = thunk_FUN_004e47f2(param_1[2]);
        if (iVar5 != -1) {
          param_1[3] = param_1[3] + 1;
        }
        *puVar7 = 0;
      }
LAB_004c683d:
      puVar4 = (undefined4 *)thunk_FUN_004dc155();
      *puVar4 = 0xc;
      goto LAB_004c67ff;
    }
  }
  else {
LAB_004c684a:
    iVar5 = -1;
  }
  uVar1 = param_1[10];
  uVar2 = param_1[0xb];
  iStack_8 = iVar5;
  if ((param_2 != 0) && (iVar5 != -1)) {
    iStack_8 = iVar5 + -1;
  }
  uStack_20 = 0;
  uStack_24 = 0;
  puStack_1c = puVar7;
  while( true ) {
    if (((uVar1 != 0 || uVar2 != 0) && (uStack_24 == uVar1)) && (uStack_20 == uVar2))
    goto LAB_004c6909;
    iVar6 = thunk_FUN_004e47f2(param_1[2]);
    if (iVar6 != -1) {
      param_1[3] = param_1[3] + 1;
    }
    cVar3 = thunk_FUN_004cca9f(param_2,iVar6);
    if (cVar3 == '\0') break;
    if (*(char *)((int)param_1 + 0x26) == '\0') {
      if (iStack_8 == 0) {
        if (iVar5 != -1) {
          *puVar7 = 0;
        }
        goto LAB_004c683d;
      }
      *puStack_1c = (char)iVar6;
      puStack_1c = puStack_1c + 1;
      iStack_8 = iStack_8 + -1;
    }
    bVar8 = 0xfffffffe < uStack_24;
    uStack_24 = uStack_24 + 1;
    uStack_20 = uStack_20 + bVar8;
  }
  __crt_stdio_input::stream_input_adapter<char>::unget
            ((stream_input_adapter<char> *)(param_1 + 2),iVar6);
LAB_004c6909:
  puVar7 = (undefined1 *)(uStack_24 | uStack_20);
  puVar4 = (undefined4 *)0x0;
  if (puVar7 == (undefined1 *)0x0) {
LAB_004c67ff:
    return (uint)puVar4 & 0xffffff00;
  }
  if ((param_2 == 0) && ((uStack_24 != uVar1 || (uStack_20 != uVar2)))) {
    puVar7 = (undefined1 *)(*param_1 & 4);
    puVar4 = (undefined4 *)0x0;
    if (puVar7 == (undefined1 *)0x0) goto LAB_004c67ff;
  }
  if ((*(char *)((int)param_1 + 0x26) == '\0') && (param_2 != 0)) {
    *puStack_1c = 0;
    puVar7 = puStack_1c;
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}

