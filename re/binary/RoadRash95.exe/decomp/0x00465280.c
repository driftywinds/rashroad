
uint * __fastcall FUN_00465280(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar2 = *param_1;
  if (uVar2 < 0x464f524e) {
    if (uVar2 == 0x464f524d) {
      return param_1;
    }
    if (uVar2 < 0x43434221) {
      if (uVar2 == 0x43434220) {
        puVar1 = (uint *)thunk_FUN_0041c780();
        if (puVar1 == (uint *)0x0) {
          return param_1;
        }
        return puVar1;
      }
      if (uVar2 == 0x414e494d) {
        return param_1;
      }
      if (uVar2 == 0x43414e53) {
        return param_1;
      }
    }
    else if (uVar2 == 0x434c4750) {
      thunk_FUN_00464f90();
      return param_1;
    }
  }
  else if (uVar2 < 0x504c5555) {
    if (uVar2 == 0x504c5554) {
      return param_1 + 3;
    }
    if (uVar2 == 0x4f465353) {
      uVar2 = param_1[1];
      puVar1 = param_1 + 1;
      if ((uVar2 & 0xff000000) != 0) {
        return param_1;
      }
      do {
        *puVar1 = uVar2 + (int)param_1;
        uVar2 = puVar1[1];
        puVar1 = puVar1 + 1;
      } while ((uVar2 & 0xff000000) == 0);
      return param_1;
    }
    if (uVar2 == 0x4f465354) {
      return (uint *)(param_1[1] + (int)param_1);
    }
  }
  else if (uVar2 == 0x5252414e) {
    thunk_FUN_004653e0();
    return param_1;
  }
  if ((uVar2 & 0xf000) != 0) {
    return param_1;
  }
  uVar4 = 1;
  if (uVar2 != 0) {
    do {
      uVar3 = FUN_00465280();
      param_1[uVar4] = uVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 <= uVar2);
  }
  return param_1 + 1;
}

