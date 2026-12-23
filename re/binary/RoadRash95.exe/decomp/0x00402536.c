
undefined1 __fastcall thunk_FUN_004cc950(undefined4 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[4] + 1;
  uVar4 = param_1[5] + (uint)(0xfffffffe < (uint)param_1[4]);
  param_1[4] = uVar3;
  param_1[5] = uVar4;
  if (((param_1[2] != 0 || param_1[3] != 0) && ((uint)param_1[3] <= uVar4)) &&
     (((uint)param_1[3] < uVar4 || ((uint)param_1[2] < uVar3)))) {
    return 0;
  }
  iVar1 = __crt_stdio_input::string_input_adapter<char>::get((string_input_adapter<char> *)*param_1)
  ;
  uVar2 = (undefined1)iVar1;
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  return uVar2;
}

