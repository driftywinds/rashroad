
undefined4 thunk_FUN_004d33ee(uint param_1,int param_2)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  
  piVar5 = (int *)thunk_FUN_004dcd37();
  if (piVar5 != (int *)0x0) {
    puVar1 = (uint *)*piVar5;
    for (puVar7 = puVar1; puVar7 != puVar1 + 0x24; puVar7 = puVar7 + 3) {
      if (*puVar7 == param_1) {
        if (puVar7 == (uint *)0x0) {
          return 0;
        }
        pcVar2 = (code *)puVar7[2];
        if (pcVar2 == (code *)0x0) {
          return 0;
        }
        if (pcVar2 == (code *)0x5) {
          puVar7[2] = 0;
          return 1;
        }
        if (pcVar2 != (code *)0x1) {
          iVar3 = piVar5[1];
          piVar5[1] = param_2;
          if (puVar7[1] == 8) {
            for (puVar8 = puVar1 + 9; puVar8 != puVar1 + 0x24; puVar8 = puVar8 + 3) {
              puVar8[2] = 0;
            }
            iVar4 = piVar5[2];
            iVar6 = iVar4;
            if (*puVar7 < 0xc0000092) {
              if (*puVar7 == 0xc0000091) {
                iVar6 = 0x84;
              }
              else if (*puVar7 == 0xc000008d) {
                iVar6 = 0x82;
              }
              else if (*puVar7 == 0xc000008e) {
                iVar6 = 0x83;
              }
              else if (*puVar7 == 0xc000008f) {
                iVar6 = 0x86;
              }
              else {
                if (*puVar7 != 0xc0000090) goto LAB_004d3502;
                iVar6 = 0x81;
              }
LAB_004d34ff:
              piVar5[2] = iVar6;
            }
            else {
              if (*puVar7 == 0xc0000092) {
                iVar6 = 0x8a;
                goto LAB_004d34ff;
              }
              if (*puVar7 == 0xc0000093) {
                iVar6 = 0x85;
                goto LAB_004d34ff;
              }
              if (*puVar7 == 0xc00002b4) {
                iVar6 = 0x8e;
                goto LAB_004d34ff;
              }
              if (*puVar7 == 0xc00002b5) {
                iVar6 = 0x8d;
                goto LAB_004d34ff;
              }
            }
LAB_004d3502:
            (*(code *)PTR_guard_check_icall_00620000)(8,iVar6);
            (*pcVar2)();
            piVar5[2] = iVar4;
          }
          else {
            puVar7[2] = 0;
            (*(code *)PTR_guard_check_icall_00620000)(puVar7[1]);
            (*pcVar2)();
          }
          piVar5[1] = iVar3;
        }
        return 0xffffffff;
      }
    }
  }
  return 0;
}

