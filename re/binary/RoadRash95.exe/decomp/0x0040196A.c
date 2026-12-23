
void __thiscall thunk_FUN_0048ccfa(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uStack_8;
  
  if ((param_2 == (undefined1 *)0x0) || (param_3 < 1)) {
    *(undefined1 *)(param_1 + 1) = 2;
    return;
  }
  if (param_3 == 1) {
    puVar3 = (undefined4 *)thunk_FUN_00491536(8);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *param_2;
      *puVar3 = charNode::vftable;
      *(undefined1 *)(puVar3 + 1) = uVar1;
      goto LAB_0048cd3d;
    }
  }
  else {
    iVar2 = thunk_FUN_00491536(0xc);
    if (iVar2 != 0) {
      uStack_8 = (uint)param_1 & 0xffffff00;
      puVar3 = (undefined4 *)pcharNode<>(param_2,param_3,uStack_8);
      goto LAB_0048cd3d;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_0048cd3d:
  *param_1 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined1 *)(param_1 + 1) = 3;
  }
  return;
}

