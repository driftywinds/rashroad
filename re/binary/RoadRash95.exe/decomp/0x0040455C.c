
void __fastcall
thunk_FUN_00487e40(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)(param_1 + param_2 * 4);
  puVar2 = (undefined4 *)(param_3 + param_4 * 4);
  for (; 0 < param_5; param_5 = param_5 + -1) {
    uVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    uVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    thunk_FUN_0048a7a0(uVar4,uVar3,param_6);
  }
  return;
}

