
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

char FUN_00495f61(int param_1,int *param_2,uint *param_3,byte *param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_14;
  
  pcVar2 = DAT_005d564c;
  if (((param_3[1] == 0) || (*(char *)(param_3[1] + 8) == '\0')) ||
     ((param_3[2] == 0 && (-1 < (int)*param_3)))) {
    ExceptionList = local_14;
    return '\0';
  }
  uVar1 = *param_3;
  if (-1 < (int)uVar1) {
    param_2 = (int *)((int)param_2 + param_3[2] + 0xc);
  }
  if ((((char)uVar1 < '\0') && ((*param_4 & 0x10) != 0)) && (DAT_005d564c != (code *)0x0)) {
    (*(code *)PTR_guard_check_icall_00620000)();
    iVar3 = (*pcVar2)();
  }
  else {
    if ((uVar1 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        iVar3 = *(int *)(param_1 + 0x18);
        if (*(int *)(param_4 + 0x18) == 0) {
          if ((iVar3 != 0) && (param_2 != (int *)0x0)) {
            uVar4 = ___AdjustPointer(iVar3,param_4 + 8,*(undefined4 *)(param_4 + 0x14));
            thunk_FUN_0048b190(param_2,uVar4);
            ExceptionList = local_14;
            return '\0';
          }
        }
        else if ((iVar3 != 0) && (param_2 != (int *)0x0)) {
          ExceptionList = local_14;
          return ((*param_4 & 4) != 0) + '\x01';
        }
        goto LAB_00496099;
      }
      if ((*(int *)(param_1 + 0x18) == 0) || (param_2 == (int *)0x0)) goto LAB_00496099;
      thunk_FUN_0048b190(param_2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_4 + 0x14));
      if (*(int *)(param_4 + 0x14) != 4) {
        ExceptionList = local_14;
        return '\0';
      }
      if (*param_2 == 0) {
        ExceptionList = local_14;
        return '\0';
      }
      iVar3 = *param_2;
      goto LAB_00496028;
    }
    iVar3 = *(int *)(param_1 + 0x18);
  }
  if ((iVar3 == 0) || (param_2 == (int *)0x0)) {
LAB_00496099:
                    /* WARNING: Subroutine does not return */
    FUN_00404804();
  }
  *param_2 = iVar3;
LAB_00496028:
  iVar3 = ___AdjustPointer(iVar3,param_4 + 8);
  *param_2 = iVar3;
  ExceptionList = local_14;
  return '\0';
}

