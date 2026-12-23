
void __fastcall
FUN_00481580(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_c;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  local_c = *(int *)(iVar1 + 0x5c);
  if (*(int *)(param_1 + 0x110) <= local_c) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      piVar4 = (int *)(iVar1 + 100);
      do {
        (*(code *)piVar4[-0xc])
                  (*(int *)(param_2 + iVar5 * 4) + *piVar4 * *param_3 * 4,piVar4 + -0x16);
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x20));
    }
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    local_c = 0;
  }
  uVar2 = *(int *)(param_1 + 0x110) - local_c;
  uVar3 = *(uint *)(iVar1 + 0x60);
  if (uVar2 <= *(uint *)(iVar1 + 0x60)) {
    uVar3 = uVar2;
  }
  uVar2 = param_7 - *param_6;
  if (uVar3 <= uVar2) {
    uVar2 = uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x1a0) + 4))(local_c,param_5 + *param_6 * 4,uVar2);
  *param_6 = *param_6 + uVar2;
  *(int *)(iVar1 + 0x60) = *(int *)(iVar1 + 0x60) - uVar2;
  *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + uVar2;
  if (*(int *)(param_1 + 0x110) <= *(int *)(iVar1 + 0x5c)) {
    *param_3 = *param_3 + 1;
  }
  return;
}

