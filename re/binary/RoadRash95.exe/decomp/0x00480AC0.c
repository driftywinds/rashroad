
void __thiscall
FUN_00480ac0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,int param_6)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x188) + 0x10);
  if ((uint)(param_6 - *param_5) <= uVar1) {
    uVar1 = param_6 - *param_5;
  }
  param_6 = 0;
  (**(code **)(*(int *)(param_1 + 0x19c) + 4))
            (param_2,param_3,*(undefined4 *)(*(int *)(param_1 + 0x188) + 0xc),&param_6,uVar1);
  (**(code **)(*(int *)(param_1 + 0x1a4) + 4))(param_4 + *param_5 * 4,param_6);
  *param_5 = *param_5 + param_6;
  return;
}

