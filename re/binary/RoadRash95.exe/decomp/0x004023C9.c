
undefined1 __fastcall thunk_FUN_004b4143(__uint64 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uStack_8;
  
  uStack_8 = (uint)param_1 & 0xffff0000;
  *(undefined1 *)(param_1 + 7) = 1;
  cVar1 = thunk_FUN_0049c033(&uStack_8);
  uVar3 = 0;
  if (cVar1 != '\0') {
    cVar1 = thunk_FUN_004a9d7d();
    if (cVar1 != '\0') {
      bVar2 = __crt_stdio_output::is_wide_character_specifier<wchar_t>
                        (*param_1,*(wchar_t *)((int)param_1 + 0x2e),
                         *(length_modifier *)(param_1 + 5));
      if (bVar2) {
        puVar6 = *(undefined2 **)(param_1 + 0x88);
        if (*(undefined2 **)(param_1 + 0x88) == (undefined2 *)0x0) {
          puVar6 = (undefined2 *)((int)param_1 + 0x3c);
        }
        *puVar6 = (ushort)uStack_8;
      }
      else {
        iVar5 = (int)param_1[1];
        uStack_8._0_2_ = (ushort)(byte)uStack_8;
        if (*(char *)(iVar5 + 0x14) == '\0') {
          thunk_FUN_004b63e0();
        }
        iVar4 = (int)param_1[0x88];
        if ((int)param_1[0x88] == 0) {
          iVar4 = (int)param_1 + 0x3c;
        }
        iVar5 = thunk_FUN_004df1c2(iVar4,&uStack_8,*(undefined4 *)(*(int *)(iVar5 + 0xc) + 4),iVar5)
        ;
        if (iVar5 < 0) {
          *(undefined1 *)((int)param_1 + 0x2c) = 1;
        }
      }
      *(undefined4 *)((int)param_1 + 0x34) = 1;
      iVar5 = (int)param_1[0x88];
      if ((int)param_1[0x88] == 0) {
        iVar5 = (int)param_1 + 0x3c;
      }
      *(int *)(param_1 + 6) = iVar5;
    }
    uVar3 = 1;
  }
  return uVar3;
}

