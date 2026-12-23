
undefined1 is_integral_specifier<>(char param_1)

{
  if ((((param_1 == 'd') || (param_1 == 'i')) || (param_1 == 'o')) ||
     (((param_1 == 'u' || (param_1 == 'x')) || ((param_1 == 'X' || (param_1 == '*')))))) {
    return 1;
  }
  return 0;
}

