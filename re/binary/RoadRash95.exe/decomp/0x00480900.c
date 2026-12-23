
void __fastcall
FUN_00480900(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,int *param_6
            ,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0x19c);
  iVar3 = *param_6;
  local_c = param_1;
  local_8 = param_2;
  if (*(char *)(iVar2 + 0x24) == '\0') {
    uVar4 = 2;
    if (*(uint *)(iVar2 + 0x2c) < 2) {
      uVar4 = *(uint *)(iVar2 + 0x2c);
    }
    puVar1 = (undefined4 *)(param_5 + iVar3 * 4);
    local_14 = *puVar1;
    uVar5 = param_7 - iVar3;
    if (uVar4 <= (uint)(param_7 - iVar3)) {
      uVar5 = uVar4;
    }
    if (uVar5 < 2) {
      local_10 = *(undefined4 *)(iVar2 + 0x20);
      *(undefined1 *)(iVar2 + 0x24) = 1;
    }
    else {
      local_10 = puVar1[1];
    }
    (**(code **)(iVar2 + 0xc))(*param_3,&local_14);
  }
  else {
    thunk_FUN_00487e40(param_5 + iVar3 * 4,0,1,*(undefined4 *)(iVar2 + 0x28));
    uVar5 = 1;
    *(undefined1 *)(iVar2 + 0x24) = 0;
  }
  *param_6 = *param_6 + uVar5;
  *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) - uVar5;
  if (*(char *)(iVar2 + 0x24) == '\0') {
    *param_3 = *param_3 + 1;
  }
  return;
}

