
uint __fastcall thunk_FUN_004b26fd(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  char extraout_AL;
  char cVar3;
  uint uVar4;
  undefined3 extraout_var;
  formatting_buffer *pfVar5;
  char *pcVar6;
  uint uVar7;
  undefined3 uVar8;
  formatting_buffer *pfVar9;
  int iVar10;
  undefined4 uStack_18;
  undefined4 uStack_14;
  char *pcStack_10;
  undefined4 *puStack_c;
  formatting_buffer *pfStack_8;
  
  param_1[7] = param_1[7] | 0x10;
  puStack_c = param_1;
  uVar4 = thunk_FUN_004b76bd();
  if ((char)uVar4 == '\0') {
LAB_004b28b4:
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    thunk_FUN_004a9d47();
    uVar8 = extraout_var;
    if (extraout_AL != '\0') {
      iVar10 = param_1[9];
      if (iVar10 < 0) {
        if ((*(char *)((int)param_1 + 0x2d) == 'a') || (*(char *)((int)param_1 + 0x2d) == 'A')) {
          iVar10 = 0xd;
        }
        else {
          iVar10 = 6;
        }
        param_1[9] = iVar10;
      }
      else if ((iVar10 == 0) &&
              ((*(char *)((int)param_1 + 0x2d) == 'g' || (*(char *)((int)param_1 + 0x2d) == 'G'))))
      {
        param_1[9] = 1;
        iVar10 = 1;
      }
      pfVar9 = (formatting_buffer *)(param_1 + 0xf);
      pfStack_8 = pfVar9;
      cVar3 = thunk_FUN_004990a9(iVar10 + 0x15d,param_1[2]);
      if (cVar3 == '\0') {
        uVar4 = __crt_stdio_output::formatting_buffer::count<char>(pfVar9);
        param_1[9] = uVar4 - 0x15d;
      }
      pfVar5 = (formatting_buffer *)param_1[0x110];
      if ((formatting_buffer *)param_1[0x110] == (formatting_buffer *)0x0) {
        pfVar5 = pfVar9;
      }
      uStack_18 = 0;
      uStack_14 = 0;
      param_1[0xc] = pfVar5;
      uVar4 = thunk_FUN_0049b3ed(&uStack_18);
      if ((char)uVar4 == '\0') goto LAB_004b28b4;
      pcStack_10 = (char *)((int)param_1 + 0x2d);
      cVar3 = *pcStack_10;
      uVar4 = __crt_stdio_output::formatting_buffer::count<char>(pfVar9);
      pcVar6 = __crt_stdio_output::formatting_buffer::scratch_data<char>(pfVar9);
      uVar7 = __crt_stdio_output::formatting_buffer::count<char>(pfStack_8);
      pfVar9 = *(formatting_buffer **)(pfStack_8 + 0x404);
      if (*(formatting_buffer **)(pfStack_8 + 0x404) == (formatting_buffer *)0x0) {
        pfVar9 = pfStack_8;
      }
      thunk_FUN_004dec87(&uStack_18,pfVar9,uVar7,pcVar6,uVar4,(int)cVar3,puStack_c[9],*puStack_c,
                         puStack_c[1],1,puStack_c[2]);
      puVar2 = puStack_c;
      uVar4 = (uint)puStack_c[7] >> 5;
      pcVar6 = pcStack_10;
      if (((uVar4 & 1) != 0) && (puStack_c[9] == 0)) {
        iVar10 = puStack_c[2];
        if (*(char *)(iVar10 + 0x14) == '\0') {
          thunk_FUN_004b63e0();
          pcVar6 = (char *)((int)puVar2 + 0x2d);
        }
        uVar4 = thunk_FUN_004a6333(puVar2[0xc],iVar10 + 0xc);
      }
      cVar3 = *pcVar6;
      uVar4 = CONCAT31((int3)(uVar4 >> 8),cVar3);
      if (((cVar3 == 'g') || (cVar3 == 'G')) && (uVar4 = (uint)puVar2[7] >> 5, (uVar4 & 1) == 0)) {
        iVar10 = puVar2[2];
        if (*(char *)(iVar10 + 0x14) == '\0') {
          thunk_FUN_004b63e0();
        }
        uVar4 = thunk_FUN_004a5f27(puVar2[0xc],iVar10 + 0xc);
      }
      pcVar6 = (char *)puVar2[0xc];
      cVar3 = *pcVar6;
      uVar8 = (undefined3)(uVar4 >> 8);
      if (cVar3 == '-') {
        puVar2[7] = puVar2[7] | 0x40;
        pcVar6 = pcVar6 + 1;
        puVar2[0xc] = pcVar6;
        cVar3 = *pcVar6;
      }
      if (((cVar3 == 'i') || (cVar3 == 'I')) || ((cVar3 == 'n' || (cVar3 == 'N')))) {
        puVar2[7] = puVar2[7] & 0xfffffff7;
        *(undefined1 *)((int)puVar2 + 0x2d) = 0x73;
      }
      pcVar1 = pcVar6 + 1;
      do {
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      puVar2[0xd] = (int)pcVar6 - (int)pcVar1;
    }
    uVar4 = CONCAT31(uVar8,1);
  }
  return uVar4;
}

