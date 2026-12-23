
int * __thiscall thunk_FUN_00497344(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  
  *(undefined1 *)(param_1 + 3) = 0;
  piVar1 = param_1 + 1;
  if (param_2 == (int *)0x0) {
    if (DAT_005d6278 != 0) {
      iVar4 = thunk_FUN_004dccd3();
      *param_1 = iVar4;
      *piVar1 = *(int *)(iVar4 + 0x4c);
      param_1[2] = *(int *)(iVar4 + 0x48);
      ___acrt_update_locale_info(iVar4,piVar1);
      thunk_FUN_004dcf6f(*param_1,param_1 + 2);
      uVar2 = *(uint *)(*param_1 + 0x350);
      if ((uVar2 & 2) == 0) {
        *(uint *)(*param_1 + 0x350) = uVar2 | 2;
        *(undefined1 *)(param_1 + 3) = 1;
        return param_1;
      }
      return param_1;
    }
    puVar3 = PTR_PTR_005a5c74;
    puVar5 = PTR_DAT_005a5c78;
  }
  else {
    puVar3 = (undefined *)*param_2;
    puVar5 = (undefined *)param_2[1];
  }
  *piVar1 = (int)puVar3;
  param_1[2] = (int)puVar5;
  return param_1;
}

