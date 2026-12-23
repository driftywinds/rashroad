
undefined4 __fastcall FUN_004bcc94(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  uVar1 = param_1[1];
  uVar2 = *(undefined4 *)*param_1;
  uVar3 = thunk_FUN_004e083b(uVar2);
  uVar4 = thunk_FUN_004bce19(*(undefined4 *)param_1[2],*(undefined4 *)param_1[3],
                             *(undefined4 *)param_1[4],*(undefined4 *)*param_1,param_1[1]);
  thunk_FUN_004e0910(uVar3,uVar2,uVar1);
  return uVar4;
}

