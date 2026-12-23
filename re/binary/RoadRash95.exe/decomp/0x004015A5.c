
uint __thiscall thunk_FUN_004c74b0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;
  uint uStack_24;
  uint uStack_20;
  ushort *puStack_1c;
  int iStack_8;
  
  puVar6 = (ushort *)0x0;
  if ((char)param_1[0xc] == '\0') {
    puVar5 = (undefined4 *)param_1[0x15];
    param_1[0x15] = (uint)(puVar5 + 1);
    puVar6 = (ushort *)*puVar5;
    if (puVar6 == (ushort *)0x0) {
      puVar5 = (undefined4 *)thunk_FUN_004dc155();
      *puVar5 = 0x16;
      puVar5 = (undefined4 *)thunk_FUN_004dbef6();
      goto LAB_004c74e5;
    }
    if ((*param_1 & 1) == 0) goto LAB_004c7529;
    param_1[0x15] = (uint)(puVar5 + 2);
    iVar7 = puVar5[1];
    if (iVar7 == 0) {
      if ((*param_1 & 4) != 0) {
        __crt_stdio_input::string_input_adapter<wchar_t>::get
                  ((string_input_adapter<wchar_t> *)(param_1 + 2));
        *puVar6 = 0;
      }
LAB_004c751c:
      puVar5 = (undefined4 *)thunk_FUN_004dc155();
      *puVar5 = 0xc;
      goto LAB_004c74e5;
    }
  }
  else {
LAB_004c7529:
    iVar7 = -1;
  }
  uVar1 = param_1[0xe];
  uVar2 = param_1[0xf];
  iStack_8 = iVar7;
  if ((param_2 != 0) && (iVar7 != -1)) {
    iStack_8 = iVar7 + -1;
  }
  uStack_20 = 0;
  uStack_24 = 0;
  puStack_1c = puVar6;
  while( true ) {
    if (((uVar1 != 0 || uVar2 != 0) && (uStack_24 == uVar1)) && (uStack_20 == uVar2))
    goto LAB_004c75e5;
    uVar4 = __crt_stdio_input::string_input_adapter<wchar_t>::get
                      ((string_input_adapter<wchar_t> *)(param_1 + 2));
    cVar3 = thunk_FUN_004ccbc3(param_2,uVar4);
    if (cVar3 == '\0') break;
    if ((char)param_1[0xc] == '\0') {
      if (iStack_8 == 0) {
        if (iVar7 != -1) {
          *puVar6 = 0;
        }
        goto LAB_004c751c;
      }
      *puStack_1c = uVar4;
      puStack_1c = puStack_1c + 1;
      iStack_8 = iStack_8 + -1;
    }
    bVar8 = 0xfffffffe < uStack_24;
    uStack_24 = uStack_24 + 1;
    uStack_20 = uStack_20 + bVar8;
  }
  __crt_stdio_input::string_input_adapter<wchar_t>::unget
            ((string_input_adapter<wchar_t> *)(param_1 + 2),uVar4);
LAB_004c75e5:
  puVar6 = (ushort *)(uStack_24 | uStack_20);
  puVar5 = (undefined4 *)0x0;
  if (puVar6 == (ushort *)0x0) {
LAB_004c74e5:
    return (uint)puVar5 & 0xffffff00;
  }
  if ((param_2 == 0) && ((uStack_24 != uVar1 || (uStack_20 != uVar2)))) {
    puVar6 = (ushort *)(*param_1 & 4);
    puVar5 = (undefined4 *)0x0;
    if (puVar6 == (ushort *)0x0) goto LAB_004c74e5;
  }
  if (((char)param_1[0xc] == '\0') && (param_2 != 0)) {
    *puStack_1c = 0;
    puVar6 = puStack_1c;
  }
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}

