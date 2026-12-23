
void __fastcall thunk_FUN_0044abd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)*param_1;
  puVar1 = *(undefined4 **)*puVar4;
  puVar2 = (undefined4 *)*puVar4;
  while (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar2[7] < (int)puVar4[7]) {
      puVar3 = (undefined4 *)puVar4[1];
      if (puVar2 == DAT_00615cd0) {
        DAT_00615cd0 = puVar4;
      }
      if (puVar4 == DAT_00615c1c) {
        DAT_00615c1c = puVar3;
      }
      *puVar3 = puVar2;
      *puVar4 = puVar1;
      *puVar2 = puVar4;
      puVar1[1] = puVar4;
      puVar2[1] = puVar3;
      puVar4[1] = puVar2;
      if (puVar2 == *(undefined4 **)*param_1) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar4 = (undefined4 *)puVar2[1];
        puVar3 = puVar2;
      }
    }
    else {
      puVar3 = puVar1;
      puVar4 = puVar2;
    }
    puVar2 = puVar3;
    puVar1 = (undefined4 *)*puVar3;
  }
  return;
}

