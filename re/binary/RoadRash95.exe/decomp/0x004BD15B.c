
undefined4 __fastcall FUN_004bd15b(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)*param_1;
  uVar2 = param_1[1];
  uVar3 = thunk_FUN_004e083b(uVar1);
  iVar4 = thunk_FUN_004bce19(*(undefined4 *)param_1[2],1,*(undefined4 *)param_1[3],
                             *(undefined4 *)*param_1,param_1[1]);
  uVar5 = 0xffffffff;
  if (iVar4 == *(int *)param_1[3]) {
    iVar4 = thunk_FUN_004e06ec(10,*(undefined4 *)*param_1,param_1[1]);
    if (iVar4 != -1) {
      uVar5 = 0;
    }
  }
  thunk_FUN_004e0910(uVar3,uVar1,uVar2);
  return uVar5;
}

