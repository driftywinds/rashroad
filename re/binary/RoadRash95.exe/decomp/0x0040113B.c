
undefined4 * __thiscall pcharNode<>(undefined4 *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  *param_1 = pcharNode::vftable;
  pcVar1 = (char *)thunk_FUN_00491536(param_3);
  param_1[1] = pcVar1;
  param_1[2] = param_3;
  if (pcVar1 == (char *)0x0) {
    param_1[2] = 0;
  }
  else {
    und_memcpy(pcVar1,param_2,param_3);
  }
  return param_1;
}

