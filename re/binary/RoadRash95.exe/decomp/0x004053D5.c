
undefined4 * __thiscall thunk_FUN_0048998b(undefined4 *param_1,byte param_2)

{
  *param_1 = std::exception::vftable;
  ___std_exception_destroy(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00489042(param_1,0xc);
  }
  return param_1;
}

