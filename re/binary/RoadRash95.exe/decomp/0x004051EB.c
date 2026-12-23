
void __thiscall thunk_FUN_0048cbe6(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  if ((param_2 == (undefined1 *)0x0) || (param_3 < 1)) {
    *(undefined1 *)(param_1 + 1) = 2;
    return;
  }
  if (param_3 == 1) {
    puVar2 = (undefined4 *)thunk_FUN_00491536(8);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *param_2;
      *puVar2 = charNode::vftable;
      *(undefined1 *)(puVar2 + 1) = uVar1;
      goto LAB_0048cc23;
    }
  }
  else {
    puVar2 = (undefined4 *)thunk_FUN_00491536(0xc);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = pcharNode::vftable;
      puVar2[1] = param_2;
      puVar2[2] = param_3;
      goto LAB_0048cc23;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_0048cc23:
  *param_1 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined1 *)(param_1 + 1) = 3;
  }
  return;
}

