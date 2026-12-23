
code * __fastcall FUN_00485fe0(int *param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  code *pcVar7;
  int iVar8;
  int *local_c;
  int local_8;
  
  iVar8 = param_1[0x69];
  param_1[0x1d] = *(int *)(iVar8 + 0x10);
  param_1[0x1c] = *(int *)(iVar8 + 0x14);
  iVar2 = param_1[0x13];
  if (iVar2 == 0) {
    pcVar3 = FUN_00485590;
    if (param_1[0x19] == 3) {
      pcVar3 = FUN_004854c0;
    }
    *(code **)(iVar8 + 4) = pcVar3;
    return pcVar3;
  }
  if (iVar2 == 1) {
    pcVar3 = FUN_00485b90;
    if (param_1[0x19] != 3) {
      pcVar3 = FUN_00485ec0;
    }
    *(code **)(iVar8 + 4) = pcVar3;
    *(undefined4 *)(iVar8 + 0x30) = 0;
    if (*(char *)(iVar8 + 0x1c) == '\0') {
      pcVar3 = (code *)FUN_00485650();
    }
    if (*(int *)(iVar8 + 0x34) == 0) {
      iVar8 = param_1[0x69];
      local_8 = 0;
      if (0 < param_1[0x19]) {
        local_c = (int *)(iVar8 + 0x34);
        do {
          iVar2 = local_c[-5];
          iVar4 = 0;
          if (0 < local_8) {
            piVar5 = (int *)(iVar8 + 0x20);
            do {
              if (iVar2 == *piVar5) {
                pcVar3 = *(code **)(iVar8 + 0x34 + iVar4 * 4);
                if (pcVar3 != (code *)0x0) goto LAB_00486157;
                break;
              }
              iVar4 = iVar4 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar4 < local_8);
          }
          pcVar3 = (code *)(**(code **)param_1[1])(0x400);
          pbVar6 = &DAT_00570d18;
          pcVar7 = pcVar3;
          do {
            iVar4 = 0x10;
            do {
              bVar1 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              *(int *)pcVar7 = (int)((uint)bVar1 * -0x1fe + 0xfe01) / (iVar2 * 0x200 + -0x200);
              pcVar7 = pcVar7 + 4;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          } while ((int)pbVar6 < 0x570e18);
LAB_00486157:
          local_8 = local_8 + 1;
          *local_c = (int)pcVar3;
          local_c = local_c + 1;
          if (param_1[0x19] <= local_8) {
            return pcVar3;
          }
        } while( true );
      }
    }
  }
  else if (iVar2 == 2) {
    *(code **)(iVar8 + 4) = FUN_00485cc0;
    *(undefined1 *)(iVar8 + 0x54) = 0;
    if (*(int *)(iVar8 + 0x44) == 0) {
      FUN_00485460();
    }
    iVar8 = 0;
    pcVar3 = (code *)(param_1[0x17] * 2 + 4);
    if (0 < param_1[0x19]) {
      do {
        thunk_FUN_00487ed0();
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_1[0x19]);
      return pcVar3;
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x2d;
    pcVar3 = (code *)(**(code **)*param_1)();
  }
  return pcVar3;
}

