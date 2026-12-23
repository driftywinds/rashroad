
uint __thiscall thunk_FUN_004c6d43(uint *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  undefined1 *puStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  
  puVar5 = (undefined1 *)0x0;
  if ((char)param_1[0xc] == '\0') {
    puVar3 = (undefined4 *)param_1[0x15];
    param_1[0x15] = (uint)(puVar3 + 1);
    puVar5 = (undefined1 *)*puVar3;
    if (puVar5 == (undefined1 *)0x0) {
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0x16;
      puVar3 = (undefined4 *)thunk_FUN_004dbef6();
      goto LAB_004c6d78;
    }
    if ((*param_1 & 1) == 0) goto LAB_004c6dba;
    param_1[0x15] = (uint)(puVar3 + 2);
    iVar6 = puVar3[1];
    if (iVar6 == 0) {
      if ((*param_1 & 4) != 0) {
        __crt_stdio_input::string_input_adapter<wchar_t>::get
                  ((string_input_adapter<wchar_t> *)(param_1 + 2));
        *puVar5 = 0;
      }
LAB_004c6dad:
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0xc;
      goto LAB_004c6d78;
    }
  }
  else {
LAB_004c6dba:
    iVar6 = -1;
  }
  uStack_14 = param_1[0xe];
  uStack_18 = param_1[0xf];
  iStack_10 = iVar6;
  if ((param_2 != 0) && (iVar6 != -1)) {
    iStack_10 = iVar6 + -1;
  }
  uStack_20 = 0;
  uStack_20._4_4_ = 0;
  uStack_20._0_4_ = 0;
  uStack_8 = uStack_20._4_4_;
  uStack_c = (uint)uStack_20;
  puStack_24 = puVar5;
  while( true ) {
    if (((uStack_14 != 0 || uStack_18 != 0) && (uStack_c == uStack_14)) && (uStack_8 == uStack_18))
    goto LAB_004c6e77;
    uVar2 = __crt_stdio_input::string_input_adapter<wchar_t>::get
                      ((string_input_adapter<wchar_t> *)(param_1 + 2));
    uStack_20 = (ulonglong)CONCAT24(uVar2,(uint)uStack_20);
    cVar1 = thunk_FUN_004ccbc3(param_2,uVar2);
    if (cVar1 == '\0') break;
    if ((char)param_1[0xc] == '\0') {
      if (iStack_10 == 0) {
        if (iVar6 != -1) {
          *puVar5 = 0;
        }
        goto LAB_004c6dad;
      }
      cVar1 = thunk_FUN_004d03a2(puVar5,iVar6,&puStack_24,&iStack_10,uStack_20._4_4_);
      if (cVar1 == '\0') goto LAB_004c6e77;
    }
    bVar7 = 0xfffffffe < uStack_c;
    uStack_c = uStack_c + 1;
    uStack_8 = uStack_8 + bVar7;
  }
  __crt_stdio_input::string_input_adapter<wchar_t>::unget
            ((string_input_adapter<wchar_t> *)(param_1 + 2),(ushort)(uStack_20 >> 0x20));
LAB_004c6e77:
  uVar4 = uStack_c | uStack_8;
  puVar3 = (undefined4 *)0x0;
  if (uVar4 == 0) {
LAB_004c6d78:
    return (uint)puVar3 & 0xffffff00;
  }
  if ((param_2 == 0) && ((uStack_c != uStack_14 || (uStack_8 != uStack_18)))) {
    uVar4 = *param_1 & 4;
    puVar3 = (undefined4 *)0x0;
    if (uVar4 == 0) goto LAB_004c6d78;
  }
  if (((char)param_1[0xc] == '\0') && (param_2 != 0)) {
    *puStack_24 = 0;
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

