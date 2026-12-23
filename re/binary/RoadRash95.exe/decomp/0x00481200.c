
void __fastcall FUN_00481200(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  uint _Size;
  void *_Dst;
  int local_10;
  
  iVar2 = *param_4;
  param_4 = (int *)0x0;
  _Size = (uint)*(byte *)(*(int *)(param_2 + 4) + 0x8c + *(int *)(param_1 + 0x19c));
  uVar5 = (uint)*(byte *)(*(int *)(param_2 + 4) + 0x96 + *(int *)(param_1 + 0x19c));
  if (0 < *(int *)(param_1 + 0x110)) {
    do {
      puVar3 = (undefined1 *)*param_3;
      _Dst = *(void **)(iVar2 + (int)param_4 * 4);
      pvVar6 = (void *)(*(int *)(param_1 + 0x5c) + (int)_Dst);
      while (_Dst < pvVar6) {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        uVar4 = (uint)local_10 >> 8;
        local_10 = CONCAT31((int3)uVar4,uVar1);
        if (_Size != 0) {
          _memset(_Dst,local_10,_Size);
          _Dst = (void *)((int)_Dst + _Size);
        }
      }
      if (1 < uVar5) {
        thunk_FUN_00487e40(iVar2,(int)param_4 + 1,uVar5 - 1,*(undefined4 *)(param_1 + 0x5c));
      }
      param_4 = (int *)((int)param_4 + uVar5);
      param_3 = param_3 + 1;
    } while ((int)param_4 < *(int *)(param_1 + 0x110));
  }
  return;
}

