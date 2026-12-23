
undefined4 __fastcall thunk_FUN_004c949a(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
                    /* WARNING: Subroutine does not return */
    __invoke_watson(L"!_is_double",L"__crt_strtox::floating_point_value::as_float",
                    L"minkernel\\crts\\ucrt\\inc\\corecrt_internal_strtox.h",0x1e1,0);
  }
  return *param_1;
}

