
int FUN_0048bc90(int *param_1,int param_2,int param_3)

{
  LOCK();
  if (param_3 == *param_1) {
    *param_1 = param_2;
  }
  else {
    param_3 = *param_1;
  }
  UNLOCK();
  return param_3;
}

