
int thunk_FUN_004fbda5(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_3 == 1) {
    iVar2 = 0;
    if (((uint)(byte)*param_1 != (uint)(byte)*param_2) &&
       (iVar2 = -1, 0 < (int)((uint)(byte)*param_1 - (uint)(byte)*param_2))) {
      iVar2 = 1;
    }
  }
  else {
    if (param_3 == 2) {
      iVar2 = 0;
      if (((uint)(byte)*param_1 != (uint)(byte)*param_2) &&
         (iVar2 = -1, 0 < (int)((uint)(byte)*param_1 - (uint)(byte)*param_2))) {
        iVar2 = 1;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar5 = (uint)*(byte *)((int)param_1 + 1);
      uVar3 = (uint)*(byte *)((int)param_2 + 1);
    }
    else if (param_3 == 3) {
      iVar2 = 0;
      if (((uint)(byte)*param_1 != (uint)(byte)*param_2) &&
         (iVar2 = -1, 0 < (int)((uint)(byte)*param_1 - (uint)(byte)*param_2))) {
        iVar2 = 1;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
      if (((uint)*(byte *)((int)param_1 + 1) != (uint)*(byte *)((int)param_2 + 1)) &&
         (iVar2 = -1,
         0 < (int)((uint)*(byte *)((int)param_1 + 1) - (uint)*(byte *)((int)param_2 + 1)))) {
        iVar2 = 1;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar5 = (uint)*(byte *)((int)param_1 + 2);
      uVar3 = (uint)*(byte *)((int)param_2 + 2);
    }
    else {
      if (param_3 != 4) {
code_r0x004fbdec:
        switch(param_3) {
        case 0:
          break;
        case 1:
          goto switchD_004fc1e6_caseD_1;
        case 2:
          goto switchD_004fc1e6_caseD_2;
        case 3:
          goto switchD_004fc1e6_caseD_3;
        case 4:
          goto switchD_004fc1e6_caseD_4;
        case 5:
          goto switchD_004fc1e6_caseD_5;
        case 6:
          goto switchD_004fc1e6_caseD_6;
        case 7:
          goto switchD_004fc1e6_caseD_7;
        case 8:
          goto switchD_004fc1e6_caseD_8;
        case 9:
          goto switchD_004fc1e6_caseD_9;
        case 10:
          goto switchD_004fc1e6_caseD_a;
        case 0xb:
          goto switchD_004fc1e6_caseD_b;
        case 0xc:
          goto switchD_004fc1e6_caseD_c;
        case 0xd:
          goto switchD_004fc1e6_caseD_d;
        case 0xe:
          goto switchD_004fc1e6_caseD_e;
        case 0xf:
          goto switchD_004fc1e6_caseD_f;
        case 0x10:
          goto switchD_004fc1e6_caseD_10;
        case 0x11:
          goto switchD_004fc1e6_caseD_11;
        case 0x12:
          goto switchD_004fc1e6_caseD_12;
        case 0x13:
          goto switchD_004fc1e6_caseD_13;
        case 0x14:
          goto switchD_004fc1e6_caseD_14;
        case 0x15:
          goto switchD_004fc1e6_caseD_15;
        case 0x16:
          goto switchD_004fc1e6_caseD_16;
        case 0x17:
          goto switchD_004fc1e6_caseD_17;
        case 0x19:
          goto switchD_004fc1e6_caseD_19;
        case 0x1a:
          goto switchD_004fc1e6_caseD_1a;
        case 0x1b:
          goto switchD_004fc1e6_caseD_1b;
        case 0x1c:
          if (*(int *)((int)param_1 + param_3 + -0x1c) != *(int *)((int)param_2 + param_3 + -0x1c))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1c);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1c);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1b);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1b);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1a);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1a);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x19);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x19);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
        case 0x18:
          if (*(int *)((int)param_1 + param_3 + -0x18) != *(int *)((int)param_2 + param_3 + -0x18))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x18);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x18);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x17);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x17);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x16);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x16);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x15);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x15);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_14:
          if (*(int *)((int)param_1 + param_3 + -0x14) != *(int *)((int)param_2 + param_3 + -0x14))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x14);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x14);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x13);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x13);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x12);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x12);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x11);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x11);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_10:
          if (*(int *)((int)param_1 + param_3 + -0x10) != *(int *)((int)param_2 + param_3 + -0x10))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x10);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xf);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xf);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xe);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xe);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xd);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xd);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_c:
          if (*(int *)((int)param_1 + param_3 + -0xc) != *(int *)((int)param_2 + param_3 + -0xc)) {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xc);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xc);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xb);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xb);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -10);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -9);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -9);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_8:
          if (*(int *)((int)param_1 + param_3 + -8) != *(int *)((int)param_2 + param_3 + -8)) {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -8);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -8);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -7);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -7);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -6);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -6);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -5);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -5);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_4:
          uVar3 = *(uint *)((int)param_1 + param_3 + -4);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -4)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -4);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -3);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -3);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -2);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -2);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -1);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -1);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          break;
        case 0x1d:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x1d);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x1d)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x1d);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1c);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1c);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1b);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1b);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1a);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1a);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_19:
          if (*(int *)((int)param_1 + param_3 + -0x19) != *(int *)((int)param_2 + param_3 + -0x19))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x19);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x19);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x18);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x18);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x17);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x17);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x16);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x16);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_15:
          if (*(int *)((int)param_1 + param_3 + -0x15) != *(int *)((int)param_2 + param_3 + -0x15))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x15);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x15);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x14);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x14);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x13);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x13);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x12);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x12);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_11:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x11);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x11)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x11);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x10);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xf);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xf);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xe);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xe);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_d:
          if (*(int *)((int)param_1 + param_3 + -0xd) != *(int *)((int)param_2 + param_3 + -0xd)) {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xd);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xd);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xc);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xc);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xb);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xb);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -10);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_9:
          uVar3 = *(uint *)((int)param_1 + param_3 + -9);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -9)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -9);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -8);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -8);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -7);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -7);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -6);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -6);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_5:
          if (*(int *)((int)param_1 + param_3 + -5) != *(int *)((int)param_2 + param_3 + -5)) {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -5);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -5);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -4);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -4);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -3);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -3);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -2);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -2);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_1:
          uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -1);
          uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -1);
          goto LAB_004fd031;
        case 0x1e:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x1e);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x1e)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x1e);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1d);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1d);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1c);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1c);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1b);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1b);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_1a:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x1a);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x1a)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x1a);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x19);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x19);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x18);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x18);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x17);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x17);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_16:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x16);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x16)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x16);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x15);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x15);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x14);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x14);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x13);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x13);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_12:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x12);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x12)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x12);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x11);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x11);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x10);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xf);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xf);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_e:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0xe);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0xe)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0xe);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xd);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xd);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xc);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xc);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xb);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xb);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_a:
          if (*(int *)((int)param_1 + param_3 + -10) != *(int *)((int)param_2 + param_3 + -10)) {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -10);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -9);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -9);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -8);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -8);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -7);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -7);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_6:
          uVar3 = *(uint *)((int)param_1 + param_3 + -6);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -6)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -6);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -5);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -5);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -4);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -4);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -3);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -3);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_2:
          if (*(short *)((int)param_1 + param_3 + -2) != *(short *)((int)param_2 + param_3 + -2)) {
LAB_004fcfb1:
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -2);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -2);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -1);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -1);
            goto LAB_004fd031;
          }
          break;
        case 0x1f:
          if (*(int *)((int)param_1 + param_3 + -0x1f) != *(int *)((int)param_2 + param_3 + -0x1f))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1f);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1f);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1e);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1e);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1d);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1d);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1c);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1c);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_1b:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x1b);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x1b)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x1b);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x1a);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x1a);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x19);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x19);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x18);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x18);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_17:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0x17);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0x17)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0x17);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x16);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x16);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x15);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x15);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x14);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x14);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_13:
          if (*(int *)((int)param_1 + param_3 + -0x13) != *(int *)((int)param_2 + param_3 + -0x13))
          {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x13);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x13);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x12);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x12);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x11);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x11);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0x10);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0x10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_f:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0xf);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0xf)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0xf);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xe);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xe);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xd);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xd);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -0xc);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -0xc);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_b:
          uVar3 = *(uint *)((int)param_1 + param_3 + -0xb);
          if (uVar3 != *(uint *)((int)param_2 + param_3 + -0xb)) {
            uVar3 = uVar3 & 0xff;
            uVar5 = (uint)*(byte *)((int)param_2 + param_3 + -0xb);
            iVar2 = 0;
            if ((uVar3 != uVar5) && (iVar2 = -1, 0 < (int)(uVar3 - uVar5))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -10);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -10);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -9);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -9);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -8);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -8);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_7:
          if (*(int *)((int)param_1 + param_3 + -7) != *(int *)((int)param_2 + param_3 + -7)) {
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -7);
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -7);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -6);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -6);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -5);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -5);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -4);
            uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -4);
            iVar2 = 0;
            if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
              iVar2 = 1;
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
switchD_004fc1e6_caseD_3:
          uVar5 = (uint)*(byte *)((int)param_1 + param_3 + -3);
          uVar3 = (uint)*(byte *)((int)param_2 + param_3 + -3);
          iVar2 = 0;
          if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
            iVar2 = 1;
          }
          if (iVar2 != 0) {
            return iVar2;
          }
          goto LAB_004fcfb1;
        default:
          goto switchD_004fc1e6_default;
        }
        return 0;
      }
      iVar2 = -1;
      iVar1 = 1;
      iVar4 = 0;
      if (((uint)(byte)*param_1 != (uint)(byte)*param_2) &&
         (iVar4 = iVar2, 0 < (int)((uint)(byte)*param_1 - (uint)(byte)*param_2))) {
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = 0;
      if (((uint)*(byte *)((int)param_1 + 1) != (uint)*(byte *)((int)param_2 + 1)) &&
         (iVar4 = iVar2,
         0 < (int)((uint)*(byte *)((int)param_1 + 1) - (uint)*(byte *)((int)param_2 + 1)))) {
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = 0;
      if (((uint)*(byte *)((int)param_1 + 2) != (uint)*(byte *)((int)param_2 + 2)) &&
         (iVar4 = iVar2,
         0 < (int)((uint)*(byte *)((int)param_1 + 2) - (uint)*(byte *)((int)param_2 + 2)))) {
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar5 = (uint)*(byte *)((int)param_1 + 3);
      uVar3 = (uint)*(byte *)((int)param_2 + 3);
    }
LAB_004fd031:
    iVar2 = 0;
    if ((uVar5 != uVar3) && (iVar2 = -1, 0 < (int)(uVar5 - uVar3))) {
      iVar2 = 1;
    }
  }
  return iVar2;
switchD_004fc1e6_default:
  if (*param_1 != *param_2) {
    uVar3 = *param_1 & 0xff;
    iVar2 = 0;
    if ((uVar3 != (byte)*param_2) && (iVar2 = -1, 0 < (int)(uVar3 - (byte)*param_2))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 1) != (uint)*(byte *)((int)param_2 + 1)) &&
       (iVar2 = -1, 0 < (int)((uint)*(byte *)((int)param_1 + 1) - (uint)*(byte *)((int)param_2 + 1))
       )) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 2) != (uint)*(byte *)((int)param_2 + 2)) &&
       (iVar2 = -1, 0 < (int)((uint)*(byte *)((int)param_1 + 2) - (uint)*(byte *)((int)param_2 + 2))
       )) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 3) != (uint)*(byte *)((int)param_2 + 3)) &&
       (iVar2 = -1, 0 < (int)((uint)*(byte *)((int)param_1 + 3) - (uint)*(byte *)((int)param_2 + 3))
       )) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_1[1] != param_2[1]) {
    iVar2 = 0;
    if (((uint)(byte)param_1[1] != (uint)(byte)param_2[1]) &&
       (iVar2 = -1, 0 < (int)((uint)(byte)param_1[1] - (uint)(byte)param_2[1]))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 5) != (uint)*(byte *)((int)param_2 + 5)) &&
       (iVar2 = -1, 0 < (int)((uint)*(byte *)((int)param_1 + 5) - (uint)*(byte *)((int)param_2 + 5))
       )) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 6) != (uint)*(byte *)((int)param_2 + 6)) &&
       (iVar2 = -1, 0 < (int)((uint)*(byte *)((int)param_1 + 6) - (uint)*(byte *)((int)param_2 + 6))
       )) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 7) != (uint)*(byte *)((int)param_2 + 7)) &&
       (iVar2 = -1, 0 < (int)((uint)*(byte *)((int)param_1 + 7) - (uint)*(byte *)((int)param_2 + 7))
       )) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_1[2] != param_2[2]) {
    uVar3 = param_1[2] & 0xff;
    iVar2 = 0;
    if ((uVar3 != (byte)param_2[2]) && (iVar2 = -1, 0 < (int)(uVar3 - (byte)param_2[2]))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 9) != (uint)*(byte *)((int)param_2 + 9)) &&
       (iVar2 = -1, 0 < (int)((uint)*(byte *)((int)param_1 + 9) - (uint)*(byte *)((int)param_2 + 9))
       )) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 10) != (uint)*(byte *)((int)param_2 + 10)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 10) - (uint)*(byte *)((int)param_2 + 10)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0xb) != (uint)*(byte *)((int)param_2 + 0xb)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0xb) - (uint)*(byte *)((int)param_2 + 0xb)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_1[3] != param_2[3]) {
    iVar2 = 0;
    if (((uint)(byte)param_1[3] != (uint)(byte)param_2[3]) &&
       (iVar2 = -1, 0 < (int)((uint)(byte)param_1[3] - (uint)(byte)param_2[3]))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0xd) != (uint)*(byte *)((int)param_2 + 0xd)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0xd) - (uint)*(byte *)((int)param_2 + 0xd)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0xe) != (uint)*(byte *)((int)param_2 + 0xe)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0xe) - (uint)*(byte *)((int)param_2 + 0xe)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0xf) != (uint)*(byte *)((int)param_2 + 0xf)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0xf) - (uint)*(byte *)((int)param_2 + 0xf)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_1[4] != param_2[4]) {
    uVar3 = param_1[4] & 0xff;
    iVar2 = 0;
    if ((uVar3 != (byte)param_2[4]) && (iVar2 = -1, 0 < (int)(uVar3 - (byte)param_2[4]))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x11) != (uint)*(byte *)((int)param_2 + 0x11)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x11) - (uint)*(byte *)((int)param_2 + 0x11)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x12) != (uint)*(byte *)((int)param_2 + 0x12)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x12) - (uint)*(byte *)((int)param_2 + 0x12)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x13) != (uint)*(byte *)((int)param_2 + 0x13)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x13) - (uint)*(byte *)((int)param_2 + 0x13)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_1[5] != param_2[5]) {
    iVar2 = 0;
    if (((uint)(byte)param_1[5] != (uint)(byte)param_2[5]) &&
       (iVar2 = -1, 0 < (int)((uint)(byte)param_1[5] - (uint)(byte)param_2[5]))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x15) != (uint)*(byte *)((int)param_2 + 0x15)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x15) - (uint)*(byte *)((int)param_2 + 0x15)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x16) != (uint)*(byte *)((int)param_2 + 0x16)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x16) - (uint)*(byte *)((int)param_2 + 0x16)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x17) != (uint)*(byte *)((int)param_2 + 0x17)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x17) - (uint)*(byte *)((int)param_2 + 0x17)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_1[6] != param_2[6]) {
    uVar3 = param_1[6] & 0xff;
    iVar2 = 0;
    if ((uVar3 != (byte)param_2[6]) && (iVar2 = -1, 0 < (int)(uVar3 - (byte)param_2[6]))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x19) != (uint)*(byte *)((int)param_2 + 0x19)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x19) - (uint)*(byte *)((int)param_2 + 0x19)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x1a) != (uint)*(byte *)((int)param_2 + 0x1a)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x1a) - (uint)*(byte *)((int)param_2 + 0x1a)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x1b) != (uint)*(byte *)((int)param_2 + 0x1b)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x1b) - (uint)*(byte *)((int)param_2 + 0x1b)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_1[7] != param_2[7]) {
    iVar2 = 0;
    if (((uint)(byte)param_1[7] != (uint)(byte)param_2[7]) &&
       (iVar2 = -1, 0 < (int)((uint)(byte)param_1[7] - (uint)(byte)param_2[7]))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x1d) != (uint)*(byte *)((int)param_2 + 0x1d)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x1d) - (uint)*(byte *)((int)param_2 + 0x1d)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x1e) != (uint)*(byte *)((int)param_2 + 0x1e)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x1e) - (uint)*(byte *)((int)param_2 + 0x1e)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (((uint)*(byte *)((int)param_1 + 0x1f) != (uint)*(byte *)((int)param_2 + 0x1f)) &&
       (iVar2 = -1,
       0 < (int)((uint)*(byte *)((int)param_1 + 0x1f) - (uint)*(byte *)((int)param_2 + 0x1f)))) {
      iVar2 = 1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  param_3 = param_3 + -0x20;
  param_1 = param_1 + 8;
  param_2 = param_2 + 8;
  goto code_r0x004fbdec;
}

