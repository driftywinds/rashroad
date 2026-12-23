
undefined4 __fastcall thunk_FUN_004ced3c(format_string_parser<wchar_t> *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = **(ushort **)(param_1 + 8);
  if (uVar1 < 0x65) {
    if (uVar1 == 100) {
      *(undefined4 *)(param_1 + 0x30) = 3;
      goto LAB_004cee92;
    }
    if (uVar1 < 0x4a) {
      if (uVar1 == 0x49) goto LAB_004cee34;
      if (uVar1 != 0x41) {
        if (uVar1 == 0x43) {
LAB_004cedb2:
          if (*(int *)(param_1 + 0x20) == 0 && *(int *)(param_1 + 0x24) == 0) {
            *(undefined4 *)(param_1 + 0x24) = 0;
            *(undefined4 *)(param_1 + 0x20) = 1;
          }
          thunk_FUN_004cfa54();
          *(undefined4 *)(param_1 + 0x30) = 0;
          goto LAB_004cedcf;
        }
        if (((uVar1 != 0x45) && (uVar1 != 0x46)) && (uVar1 != 0x47)) goto LAB_004cee5b;
      }
    }
    else {
      if (uVar1 == 0x53) {
LAB_004cee71:
        thunk_FUN_004cfa54();
        *(undefined4 *)(param_1 + 0x30) = 1;
LAB_004cedcf:
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
        return 1;
      }
      if (uVar1 == 0x58) goto LAB_004cee8b;
      if (uVar1 == 0x5b) {
        thunk_FUN_004cfa54();
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 2;
        *(undefined4 *)(param_1 + 0x30) = 8;
        uVar2 = thunk_FUN_004cf797();
        return uVar2;
      }
      if (uVar1 != 0x61) {
        if (uVar1 != 99) goto LAB_004cee5b;
        goto LAB_004cedb2;
      }
    }
LAB_004ced80:
    *(undefined4 *)(param_1 + 0x30) = 7;
  }
  else {
    if (0x6f < uVar1) {
      if (uVar1 == 0x70) {
        *(undefined4 *)(param_1 + 0x28) = 9;
      }
      else {
        if (uVar1 == 0x73) goto LAB_004cee71;
        if (uVar1 == 0x75) {
          *(undefined4 *)(param_1 + 0x30) = 5;
          goto LAB_004cee92;
        }
        if (uVar1 != 0x78) goto LAB_004cee5b;
      }
LAB_004cee8b:
      *(undefined4 *)(param_1 + 0x30) = 6;
      goto LAB_004cee92;
    }
    if (uVar1 == 0x6f) {
      *(undefined4 *)(param_1 + 0x30) = 4;
      goto LAB_004cee92;
    }
    if (((uVar1 == 0x65) || (uVar1 == 0x66)) || (uVar1 == 0x67)) goto LAB_004ced80;
    if (uVar1 != 0x69) {
      if (uVar1 != 0x6e) {
LAB_004cee5b:
        __crt_stdio_input::format_string_parser<wchar_t>::reset_token_state_for_error(param_1,0x16);
        return 0;
      }
      *(undefined4 *)(param_1 + 0x30) = 9;
      goto LAB_004cee92;
    }
LAB_004cee34:
    *(undefined4 *)(param_1 + 0x30) = 2;
  }
LAB_004cee92:
  *(ushort **)(param_1 + 8) = *(ushort **)(param_1 + 8) + 1;
  return 1;
}

