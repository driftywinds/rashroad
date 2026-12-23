
int * __thiscall FUN_004c8410(int *param_1,int *param_2)

{
  *param_1 = *param_2;
  _memcpy_s(param_1 + 1,0x1cc,param_2 + 1,*param_2 << 2);
  return param_1;
}

