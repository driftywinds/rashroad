
uint __thiscall
FUN_004c7104(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *param_1,
            int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  wchar_t *pwVar6;
  wchar_t *local_24;
  undefined8 local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  pwVar6 = (wchar_t *)0x0;
  if (param_1[0x2e] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x6c);
    *(undefined4 **)(param_1 + 0x6c) = puVar3 + 1;
    pwVar6 = (wchar_t *)*puVar3;
    if (pwVar6 == (wchar_t *)0x0) {
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0x16;
      puVar3 = (undefined4 *)thunk_FUN_004dbef6();
      goto LAB_004c7139;
    }
    if ((*(uint *)param_1 & 1) == 0) goto LAB_004c717d;
    *(undefined4 **)(param_1 + 0x6c) = puVar3 + 2;
    uVar5 = puVar3[1];
    if (uVar5 == 0) {
      if ((*(uint *)param_1 & 4) != 0) {
        __crt_stdio_input::string_input_adapter<char>::get
                  ((string_input_adapter<char> *)(param_1 + 8));
        *pwVar6 = L'\0';
      }
LAB_004c7170:
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0xc;
      goto LAB_004c7139;
    }
  }
  else {
LAB_004c717d:
    uVar5 = 0xffffffff;
  }
  local_14 = *(uint *)(param_1 + 0x30);
  local_18 = *(uint *)(param_1 + 0x34);
  local_10 = uVar5;
  if ((param_2 != 0) && (uVar5 != 0xffffffff)) {
    local_10 = uVar5 - 1;
  }
  local_20 = 0;
  local_20._4_4_ = 0;
  local_20._0_4_ = 0;
  local_8 = local_20._4_4_;
  local_c = (uint)local_20;
  local_24 = pwVar6;
  while( true ) {
    if (((local_14 != 0 || local_18 != 0) && (local_c == local_14)) && (local_8 == local_18))
    goto LAB_004c7239;
    iVar4 = __crt_stdio_input::string_input_adapter<char>::get
                      ((string_input_adapter<char> *)(param_1 + 8));
    local_20 = CONCAT44(iVar4,(uint)local_20);
    cVar1 = thunk_FUN_004ccb03(param_2,iVar4);
    if (cVar1 == '\0') break;
    if (param_1[0x2e] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
    {
      if (local_10 == 0) {
        if (uVar5 != 0xffffffff) {
          *pwVar6 = L'\0';
        }
        goto LAB_004c7170;
      }
      bVar2 = __crt_stdio_input::
              input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::write_character
                        (param_1,pwVar6,uVar5,&local_24,&local_10,
                         (char)((ulonglong)local_20 >> 0x20));
      if (!bVar2) goto LAB_004c7239;
    }
    bVar2 = 0xfffffffe < local_c;
    local_c = local_c + 1;
    local_8 = local_8 + bVar2;
  }
  __crt_stdio_input::string_input_adapter<char>::unget
            ((string_input_adapter<char> *)(param_1 + 8),local_20._4_4_);
LAB_004c7239:
  uVar5 = local_c | local_8;
  puVar3 = (undefined4 *)0x0;
  if (uVar5 == 0) {
LAB_004c7139:
    return (uint)puVar3 & 0xffffff00;
  }
  if ((param_2 == 0) && ((local_c != local_14 || (local_8 != local_18)))) {
    uVar5 = *(uint *)param_1 & 4;
    puVar3 = (undefined4 *)0x0;
    if (uVar5 == 0) goto LAB_004c7139;
  }
  if ((param_1[0x2e] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
     && (param_2 != 0)) {
    *local_24 = L'\0';
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}

