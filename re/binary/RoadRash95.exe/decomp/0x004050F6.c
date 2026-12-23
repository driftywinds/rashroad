
uint __fastcall thunk_FUN_004b746b(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 in_EAX;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  
  cVar1 = (char)param_1[6];
  piVar4 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if ((cVar1 != '\0') && (cVar1 != '\a')) {
    iVar2 = param_1[2];
    *(undefined1 *)(iVar2 + 0x1c) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0x16;
    uVar5 = thunk_FUN_004dbe5a(0,0,0,0,0,param_1[2]);
    return uVar5 & 0xffffff00;
  }
  if ((param_1[0x117] == 2) && (param_1[0x116] == 1)) {
    iVar2 = param_1[0x2a9];
    piVar4 = param_1 + iVar2 * 4 + 4;
    piVar6 = param_1 + 0x119;
    if (param_1 != piVar4) {
      do {
        piVar6[2] = param_1[4];
        iVar3 = *piVar6;
        if (iVar3 == 1) {
LAB_004b74e9:
          param_1[4] = param_1[4] + 4;
        }
        else {
          if (iVar3 != 2) {
            if (iVar3 == 3) goto LAB_004b74e9;
            if (iVar3 != 4) {
              iVar2 = param_1[2];
              *(undefined1 *)(iVar2 + 0x1c) = 1;
              *(undefined4 *)(iVar2 + 0x18) = 0x16;
              uVar5 = thunk_FUN_004dbe5a(0,0,0,0,0,param_1[2]);
              return uVar5 & 0xffffff00;
            }
          }
          param_1[4] = param_1[4] + 8;
        }
        piVar4 = param_1 + iVar2 * 4 + 0x119;
        bVar7 = piVar6 != piVar4;
        piVar6 = piVar6 + 4;
      } while (bVar7);
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

