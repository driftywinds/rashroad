
uint __fastcall FUN_00480240(int param_1)

{
  int iVar1;
  uint in_EAX;
  
  if (((((*(char *)(param_1 + 0x48) == '\0') && (*(char *)(param_1 + 0x108) == '\0')) &&
       (*(int *)(param_1 + 0x24) == 3)) &&
      (((*(int *)(param_1 + 0x20) == 3 && (*(int *)(param_1 + 0x28) == 2)) &&
       ((*(int *)(param_1 + 100) == 3 &&
        ((in_EAX = *(uint *)(param_1 + 0xc4), *(int *)(in_EAX + 8) == 2 &&
         (*(int *)(in_EAX + 0x5c) == 1)))))))) &&
     ((*(int *)(in_EAX + 0xb0) == 1 &&
      (((((*(int *)(in_EAX + 0xc) < 3 && (*(int *)(in_EAX + 0x60) == 1)) &&
         (*(int *)(in_EAX + 0xb4) == 1)) &&
        ((iVar1 = *(int *)(param_1 + 0x114), *(int *)(in_EAX + 0x24) == iVar1 &&
         (*(int *)(in_EAX + 0x78) == iVar1)))) && (*(int *)(in_EAX + 0xcc) == iVar1)))))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

