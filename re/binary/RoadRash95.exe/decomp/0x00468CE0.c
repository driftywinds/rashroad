
void __fastcall FUN_00468ce0(uint param_1,byte param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)param_2;
  if (3 < (int)param_1) {
    uVar1 = -(int)param_3 & 3;
    uVar2 = param_1;
    if (uVar1 != 0) {
      uVar2 = param_1 - uVar1;
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(byte *)param_3 = param_2;
        param_3 = (uint *)((int)param_3 + 1);
      }
    }
    uVar1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    param_1 = uVar2 & 3;
    for (uVar2 = uVar2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_3 = uVar1;
      param_3 = param_3 + 1;
    }
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *(char *)param_3 = (char)uVar1;
    param_3 = (uint *)((int)param_3 + 1);
  }
  return;
}

