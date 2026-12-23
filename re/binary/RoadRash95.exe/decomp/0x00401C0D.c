
uint __thiscall
thunk_FUN_004c6f15(input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *param_1,
                  int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  wchar_t *pwVar6;
  wchar_t *pwStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  pwVar6 = (wchar_t *)0x0;
  if (param_1[0x26] == (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 100);
    *(undefined4 **)(param_1 + 100) = puVar3 + 1;
    pwVar6 = (wchar_t *)*puVar3;
    if (pwVar6 == (wchar_t *)0x0) {
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0x16;
      puVar3 = (undefined4 *)thunk_FUN_004dbef6();
      goto LAB_004c6f4a;
    }
    if ((*(uint *)param_1 & 1) == 0) goto LAB_004c6f97;
    *(undefined4 **)(param_1 + 100) = puVar3 + 2;
    uVar5 = puVar3[1];
    if (uVar5 == 0) {
      if ((*(uint *)param_1 & 4) != 0) {
        iVar4 = thunk_FUN_004e47f2(*(undefined4 *)(param_1 + 8));
        if (iVar4 != -1) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        }
        *pwVar6 = L'\0';
      }
LAB_004c6f8a:
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0xc;
      goto LAB_004c6f4a;
    }
  }
  else {
LAB_004c6f97:
    uVar5 = 0xffffffff;
  }
  uStack_14 = *(uint *)(param_1 + 0x28);
  uStack_18 = *(uint *)(param_1 + 0x2c);
  uStack_10 = uVar5;
  if ((param_2 != 0) && (uVar5 != 0xffffffff)) {
    uStack_10 = uVar5 - 1;
  }
  uStack_20 = 0;
  uStack_20._4_4_ = 0;
  uStack_20._0_4_ = 0;
  uStack_8 = uStack_20._4_4_;
  uStack_c = (uint)uStack_20;
  pwStack_24 = pwVar6;
  while( true ) {
    if (((uStack_14 != 0 || uStack_18 != 0) && (uStack_c == uStack_14)) && (uStack_8 == uStack_18))
    goto LAB_004c705e;
    iVar4 = thunk_FUN_004e47f2(*(undefined4 *)(param_1 + 8));
    uStack_20 = CONCAT44(iVar4,(uint)uStack_20);
    if (iVar4 != -1) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    cVar1 = thunk_FUN_004cca9f(param_2,iVar4);
    if (cVar1 == '\0') break;
    if (param_1[0x26] == (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>)0x0)
    {
      if (uStack_10 == 0) {
        if (uVar5 != 0xffffffff) {
          *pwVar6 = L'\0';
        }
        goto LAB_004c6f8a;
      }
      bVar2 = __crt_stdio_input::
              input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::write_character
                        (param_1,pwVar6,uVar5,&pwStack_24,&uStack_10,
                         (char)((ulonglong)uStack_20 >> 0x20));
      if (!bVar2) goto LAB_004c705e;
    }
    bVar2 = 0xfffffffe < uStack_c;
    uStack_c = uStack_c + 1;
    uStack_8 = uStack_8 + bVar2;
  }
  __crt_stdio_input::stream_input_adapter<char>::unget
            ((stream_input_adapter<char> *)(param_1 + 8),uStack_20._4_4_);
LAB_004c705e:
  uVar5 = uStack_c | uStack_8;
  puVar3 = (undefined4 *)0x0;
  if (uVar5 == 0) {
LAB_004c6f4a:
    return (uint)puVar3 & 0xffffff00;
  }
  if ((param_2 == 0) && ((uStack_c != uStack_14 || (uStack_8 != uStack_18)))) {
    uVar5 = *(uint *)param_1 & 4;
    puVar3 = (undefined4 *)0x0;
    if (uVar5 == 0) goto LAB_004c6f4a;
  }
  if ((param_1[0x26] == (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>)0x0)
     && (param_2 != 0)) {
    *pwStack_24 = L'\0';
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}

