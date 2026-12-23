
exception * __thiscall FUN_00496a8f(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::bad_exception::vftable;
  return param_1;
}

