
void thunk_FUN_004e0910(char param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  
  if ((param_1 != '\0') && (puVar1 = param_2 + 3, (*puVar1 >> 9 & 1) != 0)) {
    thunk_FUN_004e2af1(param_2,param_3);
    LOCK();
    *puVar1 = *puVar1 & 0xfffffd7f;
    UNLOCK();
    param_2[6] = 0;
    param_2[1] = 0;
    *param_2 = 0;
  }
  return;
}

