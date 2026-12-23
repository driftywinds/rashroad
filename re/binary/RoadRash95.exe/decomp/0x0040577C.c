
/* WARNING: Removing unreachable block (ram,0x004c4b83) */
/* WARNING: Removing unreachable block (ram,0x004c4b9b) */
/* WARNING: Type propagation algorithm not settling */

ulonglong thunk_FUN_004c49a2(int param_1,
                            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                            param_2)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined1 *in_stack_00000020;
  uint in_stack_00000028;
  byte in_stack_0000002c;
  uint uVar10;
  int iStack_10;
  char cStack_8;
  
  uVar7 = in_stack_00000028;
  cVar5 = thunk_FUN_004d0024();
  iVar4 = in_stack_0000001c;
  iVar3 = in_stack_00000018;
  if (cVar5 == '\0') goto LAB_004c4bed;
  if ((uVar7 != 0) && (((int)uVar7 < 2 || (0x24 < (int)uVar7)))) {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_1);
    if (in_stack_00000020 == (undefined1 *)0x0) {
      return 0;
    }
    if (in_stack_00000018 == 0 && in_stack_0000001c == 0) {
      *in_stack_00000020 = 0;
      return 0;
    }
    return 0;
  }
  cStack_8 = __crt_strtox::
             input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                       (&param_2);
  if (*(char *)(param_1 + 0x14) == '\0') {
    thunk_FUN_004b63e0();
  }
  while (iVar6 = thunk_FUN_004bec73(cStack_8,8,param_1 + 0xc), iVar6 != 0) {
    cStack_8 = __crt_strtox::
               input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                         (&param_2);
  }
  bVar1 = in_stack_0000002c | 2;
  if ((cStack_8 == '-') || (bVar1 = in_stack_0000002c, cStack_8 == '+')) {
    cStack_8 = __crt_strtox::
               input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                         (&param_2);
  }
  if ((uVar7 == 0) || (uVar10 = uVar7, uVar7 == 0x10)) {
    if ((byte)(cStack_8 - 0x30U) < 10) {
      iVar6 = cStack_8 + -0x30;
LAB_004c4abf:
      if (iVar6 != 0) goto LAB_004c4afb;
      cVar5 = __crt_strtox::
              input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                        (&param_2);
      if ((cVar5 == 'x') || (cVar5 == 'X')) {
        cStack_8 = __crt_strtox::
                   input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
                   get(&param_2);
        uVar10 = 0x10;
        if (uVar7 != 0) {
          uVar10 = uVar7;
        }
        goto LAB_004c4b05;
      }
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
      unget(&param_2,cVar5);
      uVar10 = 8;
    }
    else {
      if ((byte)(cStack_8 + 0x9fU) < 0x1a) {
        iVar6 = cStack_8 + -0x57;
        goto LAB_004c4abf;
      }
      if ((byte)(cStack_8 + 0xbfU) < 0x1a) {
        iVar6 = cStack_8 + -0x37;
        goto LAB_004c4abf;
      }
LAB_004c4afb:
      uVar10 = 10;
    }
    if (uVar7 != 0) {
      uVar10 = uVar7;
    }
  }
LAB_004c4b05:
  uVar8 = __aulldiv(0xffffffff,0xffffffff,uVar10,(int)uVar10 >> 0x1f);
  uVar2 = 0;
  while( true ) {
    iStack_10 = (int)uVar2;
    if ((byte)(cStack_8 - 0x30U) < 10) {
      uVar7 = (int)cStack_8 - 0x30;
    }
    else if ((byte)(cStack_8 + 0x9fU) < 0x1a) {
      uVar7 = (int)cStack_8 - 0x57;
    }
    else if ((byte)(cStack_8 + 0xbfU) < 0x1a) {
      uVar7 = (int)cStack_8 - 0x37;
    }
    else {
      uVar7 = 0xffffffff;
    }
    if (uVar10 <= uVar7) break;
    uVar9 = __allmul(uVar10,(int)uVar10 >> 0x1f,uVar2);
    bVar1 = bVar1 | (uVar9 + uVar7 < uVar9 || uVar8 < uVar2) << 2 | 8U;
    cStack_8 = __crt_strtox::
               input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                         (&param_2);
    uVar2 = uVar9 + uVar7;
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
  unget(&param_2,cStack_8);
  if ((bVar1 & 8) != 0) {
    cVar5 = thunk_FUN_004bd383(bVar1,uVar2);
    if (cVar5 == '\0') {
      if ((bVar1 & 2) != 0) {
        uVar2 = CONCAT44(-((int)(uVar2 >> 0x20) + (uint)(iStack_10 != 0)),-iStack_10);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x18) = 0x22;
      if ((bVar1 & 1) != 0) {
        if ((bVar1 & 2) == 0) {
          if ((in_stack_00000020 != (undefined1 *)0x0) &&
             (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
            *in_stack_00000020 = 0;
          }
          return 0x7fffffffffffffff;
        }
        if ((in_stack_00000020 != (undefined1 *)0x0) &&
           (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
          *in_stack_00000020 = 0;
        }
        return 0x8000000000000000;
      }
      uVar2 = 0xffffffffffffffff;
    }
    if (in_stack_00000020 == (undefined1 *)0x0) {
      return uVar2;
    }
    if (in_stack_00000018 == 0 && in_stack_0000001c == 0) {
      *in_stack_00000020 = 0;
      return uVar2;
    }
    return uVar2;
  }
  restore_state(iVar3,iVar4);
LAB_004c4bed:
  if ((in_stack_00000020 != (undefined1 *)0x0) && (in_stack_00000018 == 0 && in_stack_0000001c == 0)
     ) {
    *in_stack_00000020 = 0;
  }
  return 0;
}

