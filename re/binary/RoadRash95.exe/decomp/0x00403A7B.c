
undefined4 __fastcall thunk_FUN_004b3454(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  formatting_buffer *pfVar6;
  char *pcVar7;
  uint uVar8;
  formatting_buffer *pfVar9;
  short *psVar10;
  int iVar11;
  undefined4 uStack_18;
  undefined4 uStack_14;
  short *psStack_10;
  undefined4 *puStack_c;
  formatting_buffer *pfStack_8;
  
  param_1[7] = param_1[7] | 0x10;
  puStack_c = param_1;
  cVar3 = thunk_FUN_004b77a9();
  if (cVar3 == '\0') {
LAB_004b3620:
    uVar4 = 0;
  }
  else {
    cVar3 = thunk_FUN_004a9d7d();
    if (cVar3 != '\0') {
      iVar11 = param_1[9];
      if (iVar11 < 0) {
        if ((*(short *)((int)param_1 + 0x2e) == 0x61) || (*(short *)((int)param_1 + 0x2e) == 0x41))
        {
          iVar11 = 0xd;
        }
        else {
          iVar11 = 6;
        }
        param_1[9] = iVar11;
      }
      else if ((iVar11 == 0) &&
              ((*(short *)((int)param_1 + 0x2e) == 0x67 || (*(short *)((int)param_1 + 0x2e) == 0x47)
               ))) {
        param_1[9] = 1;
        iVar11 = 1;
      }
      pfVar9 = (formatting_buffer *)(param_1 + 0xf);
      pfStack_8 = pfVar9;
      cVar3 = thunk_FUN_004990a9(iVar11 + 0x15d,param_1[2]);
      if (cVar3 == '\0') {
        uVar5 = __crt_stdio_output::formatting_buffer::count<char>(pfVar9);
        param_1[9] = uVar5 - 0x15d;
      }
      pfVar6 = (formatting_buffer *)param_1[0x110];
      if ((formatting_buffer *)param_1[0x110] == (formatting_buffer *)0x0) {
        pfVar6 = pfVar9;
      }
      uStack_18 = 0;
      uStack_14 = 0;
      param_1[0xc] = pfVar6;
      cVar3 = thunk_FUN_0049b564(&uStack_18);
      if (cVar3 == '\0') goto LAB_004b3620;
      psStack_10 = (short *)((int)param_1 + 0x2e);
      cVar3 = *(char *)psStack_10;
      uVar5 = __crt_stdio_output::formatting_buffer::count<char>(pfVar9);
      pcVar7 = __crt_stdio_output::formatting_buffer::scratch_data<char>(pfVar9);
      uVar8 = __crt_stdio_output::formatting_buffer::count<char>(pfStack_8);
      pfVar9 = *(formatting_buffer **)(pfStack_8 + 0x404);
      if (*(formatting_buffer **)(pfStack_8 + 0x404) == (formatting_buffer *)0x0) {
        pfVar9 = pfStack_8;
      }
      thunk_FUN_004dec87(&uStack_18,pfVar9,uVar8,pcVar7,uVar5,(int)cVar3,puStack_c[9],*puStack_c,
                         puStack_c[1],1,puStack_c[2]);
      puVar2 = puStack_c;
      psVar10 = psStack_10;
      if ((((uint)puStack_c[7] >> 5 & 1) != 0) && (puStack_c[9] == 0)) {
        iVar11 = puStack_c[2];
        if (*(char *)(iVar11 + 0x14) == '\0') {
          thunk_FUN_004b63e0();
          psVar10 = (short *)((int)puVar2 + 0x2e);
        }
        thunk_FUN_004a6333(puVar2[0xc],iVar11 + 0xc);
      }
      if (((*psVar10 == 0x67) || (*psVar10 == 0x47)) && (((uint)puVar2[7] >> 5 & 1) == 0)) {
        iVar11 = puVar2[2];
        if (*(char *)(iVar11 + 0x14) == '\0') {
          thunk_FUN_004b63e0();
        }
        thunk_FUN_004a5f27(puVar2[0xc],iVar11 + 0xc);
      }
      pcVar7 = (char *)puVar2[0xc];
      cVar3 = *pcVar7;
      if (cVar3 == '-') {
        puVar2[7] = puVar2[7] | 0x40;
        pcVar7 = pcVar7 + 1;
        puVar2[0xc] = pcVar7;
        cVar3 = *pcVar7;
      }
      if (((cVar3 == 'i') || (cVar3 == 'I')) || ((cVar3 == 'n' || (cVar3 == 'N')))) {
        puVar2[7] = puVar2[7] & 0xfffffff7;
        *(undefined2 *)((int)puVar2 + 0x2e) = 0x73;
      }
      pcVar1 = pcVar7 + 1;
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      puVar2[0xd] = (int)pcVar7 - (int)pcVar1;
    }
    uVar4 = 1;
  }
  return uVar4;
}

