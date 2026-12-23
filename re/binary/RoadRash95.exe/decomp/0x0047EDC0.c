
undefined4 __fastcall FUN_0047edc0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x5e];
  *(undefined4 *)(*param_1 + 0x14) = 0x73;
  *(int *)(*param_1 + 0x18) = iVar3;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))();
  do {
    if (iVar3 < 0xc0) {
LAB_0047edf9:
      iVar2 = 2;
    }
    else if (((iVar3 - 0xd0U < 8) && (iVar3 != (param_2 + 1U & 7) + 0xd0)) &&
            (iVar3 != (param_2 + 2U & 7) + 0xd0)) {
      if ((iVar3 == (param_2 - 1U & 7) + 0xd0) || (iVar3 == (param_2 - 2U & 7) + 0xd0))
      goto LAB_0047edf9;
      iVar2 = 1;
    }
    else {
      iVar2 = 3;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x5e;
    *(int *)(*param_1 + 0x18) = iVar3;
    *(int *)(*param_1 + 0x1c) = iVar2;
    (**(code **)(*param_1 + 4))();
    if (iVar2 == 1) {
      param_1[0x5e] = 0;
      return 1;
    }
    if (iVar2 == 2) {
      cVar1 = FUN_0047ef00();
      if (cVar1 == '\0') {
        return 0;
      }
      iVar3 = param_1[0x5e];
    }
    else if (iVar2 == 3) {
      return 1;
    }
  } while( true );
}

