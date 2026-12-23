
DName * thunk_FUN_004916ad(DName *param_1,char param_2,undefined1 *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  DNameNode *pDVar6;
  DName *pDVar7;
  StringLiteral *pSVar8;
  void *pvVar9;
  DNameStatusNode *pDVar10;
  uint uVar11;
  DNameNode *pDVar12;
  DNameNode *pDVar13;
  DNameNode *pDVar14;
  undefined4 uVar15;
  DNameStatus DVar16;
  undefined4 uVar17;
  DName aDStack_2c [8];
  DNameNode *pDStack_24;
  uint uStack_20;
  DNameNode *pDStack_1c;
  uint uStack_18;
  DNameNode *pDStack_14;
  uint uStack_10;
  DNameNode *pDStack_c;
  DNameNode *pDStack_8;
  
  pDVar14 = (DNameNode *)0x0;
  pDStack_14 = (DNameNode *)0x0;
  uStack_10 = 0;
  pDStack_1c = (DNameNode *)0x0;
  uStack_18 = 0;
  cVar2 = thunk_FUN_00494c5c();
  iVar4 = (int)cVar2;
  if (0x49 < iVar4) {
    switch(iVar4) {
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
      goto switchD_0049192f_caseD_4a;
    default:
      goto switchD_0049192f_caseD_5b;
    case 0x5f:
      goto switchD_0049192f_caseD_5f;
    }
  }
  if (iVar4 == 0x49) {
switchD_0049192f_caseD_4a:
    pSVar8 = (StringLiteral *)(&DAT_005801f8 + DAT_005d56b0[-1] * 8);
LAB_00491da6:
    DName::operator=((DName *)&pDStack_14,pSVar8);
    if (pDVar14 == (DNameNode *)0x0) goto LAB_00491891;
    pDStack_24 = pDStack_14;
    if (pDStack_14 != (DNameNode *)0x0) {
      uStack_10 = uStack_10 | 0x200;
    }
  }
  else {
    if (0x38 < iVar4) {
      if (iVar4 < 0x45) {
        if (iVar4 != 0x44) {
          if (iVar4 == 0x39) goto LAB_00491878;
          if (iVar4 != 0x41) {
            iVar4 = iVar4 + -0x42;
            if (iVar4 != 0) goto LAB_004918e8;
            pDVar14 = (DNameNode *)0x1;
          }
        }
      }
      else if (((iVar4 != 0x45) && (iVar4 != 0x46)) && (iVar4 = iVar4 + -0x47, iVar4 != 0)) {
LAB_004918e8:
        if (iVar4 != 1) goto switchD_0049192f_caseD_5b;
      }
      goto switchD_0049192f_caseD_4a;
    }
    if (iVar4 != 0x38) {
      if (iVar4 < 0x34) {
        if (iVar4 != 0x33) {
          if (iVar4 == 0) goto LAB_00491a0d;
          if ((iVar4 == 0x30) || (iVar4 = iVar4 + -0x31, iVar4 == 0)) {
            pDStack_1c = (DNameNode *)0x0;
            uStack_18 = 0;
            if (param_2 == '\0') {
LAB_004917be:
              pDStack_8 = (DNameNode *)DAT_005d56b0;
              puVar5 = (undefined4 *)thunk_FUN_004949bd(&pDStack_24,0,0);
              pDVar12 = (DNameNode *)*puVar5;
              uVar11 = puVar5[1];
              DAT_005d56b0 = (char *)pDStack_8;
              pDStack_14 = pDVar12;
              uStack_10 = uVar11;
              if ((pDVar12 != (DNameNode *)0x0) && (*(char *)(pDStack_8 + -1) == '1')) {
                puVar5 = (undefined4 *)operator+((char)&pDStack_24,(DName *)0x7e);
                pDVar12 = (DNameNode *)*puVar5;
                uVar11 = puVar5[1];
              }
              pDVar13 = pDVar12;
              if ((pDStack_1c != (DNameNode *)0x0) && ((char)uVar11 < '\x02')) {
                if (pDVar12 == (DNameNode *)0x0) {
                  uVar11 = uStack_18;
                  pDVar13 = pDStack_1c;
                }
                else {
                  pDVar6 = (DNameNode *)thunk_FUN_00491536(0x10);
                  pDVar13 = pDVar14;
                  if (pDVar6 != (DNameNode *)0x0) {
                    pDStack_8 = pDVar6;
                    thunk_FUN_0048d1a3();
                    *(int *)(pDVar6 + 0xc) = -1;
                    *(undefined ***)pDVar6 = pairNode::vftable;
                    *(DNameNode **)(pDVar6 + 4) = pDVar12;
                    *(DNameNode **)(pDVar6 + 8) = pDStack_1c;
                    pDVar13 = pDVar6;
                  }
                  if (pDVar13 == (DNameNode *)0x0) {
                    uVar11 = uVar11 & 0xffffff03 | 3;
                  }
                }
              }
              *(DNameNode **)param_1 = pDVar13;
              *(uint *)(param_1 + 4) = uVar11;
              return param_1;
            }
            thunk_FUN_00493457(&pDStack_24);
            pDVar7 = (DName *)operator+((char)&pDStack_c,(DName *)0x3c);
            DName::operator+=((DName *)&pDStack_1c,pDVar7);
            if (pDStack_1c != (DNameNode *)0x0) {
              pcVar1 = *(code **)(*(int *)pDStack_1c + 8);
              (*(code *)PTR_guard_check_icall_00620000)();
              cVar2 = (*pcVar1)();
              if (cVar2 == '>') {
                DName::operator+=((DName *)&pDStack_1c,' ');
              }
            }
            DName::operator+=((DName *)&pDStack_1c,'>');
            if (param_3 != (undefined1 *)0x0) {
              *param_3 = 1;
            }
            if (*DAT_005d56b0 != '\0') {
              DAT_005d56b0 = DAT_005d56b0 + 1;
              goto LAB_004917be;
            }
            goto LAB_0049179e;
          }
          goto LAB_0049170e;
        }
      }
      else if (((iVar4 != 0x34) && (iVar4 != 0x35)) && (iVar4 = iVar4 + -0x36, iVar4 != 0)) {
LAB_0049170e:
        if (iVar4 != 1) goto switchD_0049192f_caseD_5b;
      }
    }
LAB_00491878:
    pSVar8 = (StringLiteral *)(&DAT_00580230 + DAT_005d56b0[-1] * 8);
LAB_00491888:
    DName::operator=((DName *)&pDStack_14,pSVar8);
LAB_00491891:
    pDVar14 = pDStack_14;
switchD_00491a7d_caseD_51:
    pDStack_24 = (DNameNode *)0x0;
    if (pDVar14 != (DNameNode *)0x0) {
      pDStack_24 = (DNameNode *)0x580874;
      uStack_20 = 8;
      pDVar7 = (DName *)DName::DName(aDStack_2c,(StringLiteral *)&pDStack_24);
      DName::operator+(pDVar7,(DName *)&pDStack_24);
      uStack_10 = uStack_20;
    }
  }
  *(DNameNode **)param_1 = pDStack_24;
LAB_004917a9:
  *(uint *)(param_1 + 4) = uStack_10;
  return param_1;
switchD_0049192f_caseD_5f:
  cVar2 = thunk_FUN_00494c5c();
  iVar4 = (int)cVar2;
  if (iVar4 < 0x48) {
    if (iVar4 != 0x47) {
      if (iVar4 < 0x39) {
        if (iVar4 == 0x38) {
LAB_004919a3:
          pSVar8 = (StringLiteral *)(&PTR_s___stdcall_00580350 + DAT_005d56b0[-1] * 2);
          goto LAB_004919b3;
        }
        if (iVar4 < 0x34) {
          if (iVar4 != 0x33) {
            if (iVar4 == 0) {
LAB_00491a0d:
              DVar16 = 1;
              goto LAB_00491719;
            }
            if (((iVar4 != 0x30) && (iVar4 != 0x31)) && (iVar4 != 0x32))
            goto switchD_0049192f_caseD_5b;
          }
        }
        else if (((iVar4 != 0x34) && (iVar4 != 0x35)) && (iVar4 != 0x36)) {
          if (iVar4 != 0x37) goto switchD_0049192f_caseD_5b;
          goto LAB_004919a3;
        }
        pSVar8 = (StringLiteral *)(&PTR_s___stdcall_00580350 + DAT_005d56b0[-1] * 2);
        goto LAB_00491888;
      }
      if (iVar4 < 0x44) {
        if (iVar4 == 0x43) {
          uVar17 = 1;
          uVar15 = 0;
        }
        else {
          if (iVar4 == 0x39) {
            DName::DName((DName *)&pDStack_1c,
                         (StringLiteral *)(&PTR_s___stdcall_00580350 + DAT_005d56b0[-1] * 2));
            uStack_18 = uStack_18 | 0x8000;
            goto LAB_00491a36;
          }
          if (iVar4 != 0x3f) {
            iVar4 = iVar4 + -0x40;
            goto LAB_004919d7;
          }
          cVar2 = thunk_FUN_00494c5c();
          if (cVar2 == '\0') goto LAB_00491a0d;
          if (cVar2 != '0') goto switchD_0049192f_caseD_5b;
          uVar17 = 0;
          uVar15 = 1;
        }
        thunk_FUN_0049328c(&pDStack_1c,uVar15,uVar17);
        uStack_18 = uStack_18 | 0x1000;
LAB_00491a36:
        *(DNameNode **)param_1 = pDStack_1c;
        *(uint *)(param_1 + 4) = uStack_18;
        return param_1;
      }
      iVar4 = iVar4 + -0x44;
      if (iVar4 != 0) {
LAB_004919d7:
        if ((iVar4 != 1) && (iVar4 != 2)) goto switchD_0049192f_caseD_5b;
      }
    }
switchD_00491a7d_caseD_48:
    pSVar8 = (StringLiteral *)("bad array new length" + DAT_005d56b0[-1] * 8 + 4);
LAB_004919b3:
    DName::DName(param_1,pSVar8);
    return param_1;
  }
  switch(iVar4) {
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x53:
  case 0x54:
  case 0x58:
  case 0x59:
    goto switchD_00491a7d_caseD_48;
  case 0x50:
    DName::operator=((DName *)&pDStack_14,
                     (StringLiteral *)("bad array new length" + DAT_005d56b0[-1] * 8 + 4));
    puVar5 = (undefined4 *)thunk_FUN_004916ad(&pDStack_24,0,0);
    pDStack_1c = (DNameNode *)*puVar5;
    uStack_18 = puVar5[1];
    if ((pDStack_1c == (DNameNode *)0x0) || ((uStack_18 & 0x400) == 0)) {
LAB_00491b52:
      pDVar7 = (DName *)&pDStack_14;
LAB_00491b59:
      DName::operator+(pDVar7,param_1);
      return param_1;
    }
    break;
  case 0x51:
    goto switchD_00491a7d_caseD_51;
  case 0x52:
    DName::operator=((DName *)&pDStack_14,
                     (StringLiteral *)("bad array new length" + DAT_005d56b0[-1] * 8 + 4));
    if (*DAT_005d56b0 == '\0') {
      DName::operator+((DName *)&pDStack_14,(DNameStatus)param_1);
      return param_1;
    }
    uVar11 = (int)*DAT_005d56b0 - 0x30;
    if ((-1 < (int)uVar11) && (uVar11 < 5)) {
      DName::operator=((DName *)&pDStack_1c,
                       (StringLiteral *)(&PTR_s_Type_Descriptor__00580658 + uVar11 * 2));
      cVar2 = thunk_FUN_00494c5c();
      uVar11 = uStack_10;
      pDVar14 = pDStack_14;
      if (cVar2 == '0') {
        UnDecorator::getDataType((DName *)&pDStack_24);
        pDStack_c = pDStack_24;
        pDStack_8 = (DNameNode *)uStack_20;
        DName::operator+=((DName *)&pDStack_c,' ');
        pDVar7 = (DName *)DName::operator+((DName *)&pDStack_c,aDStack_2c);
        goto LAB_00491b59;
      }
      if (cVar2 == '1') {
        pDStack_c = pDStack_14;
        pDStack_8 = (DNameNode *)uStack_10;
        if ((char)uStack_10 < '\x02') {
          cVar2 = (char)uStack_18;
          if (pDStack_14 == (DNameNode *)0x0) {
            if (pDStack_1c == (DNameNode *)0x0) {
LAB_00491bdd:
              DName::operator=((DName *)&pDStack_c,(int)cVar2);
            }
            else {
              pDStack_c = pDStack_1c;
              pDStack_8 = (DNameNode *)uStack_18;
            }
          }
          else if (pDStack_1c == (DNameNode *)0x0) {
            DVar16 = (DNameStatus)(char)uStack_18;
            if ((DVar16 != 0) && (iVar4 = thunk_FUN_00494d53(), iVar4 != 0)) {
              iVar4 = thunk_FUN_00494ce4();
              if ((iVar4 != 0) || ((DVar16 == 2 || (DVar16 == 3)))) goto LAB_00491bdd;
              pDVar10 = DNameStatusNode::make(DVar16);
              DName::append<DNameStatusNode>((DName *)&pDStack_c,pDVar10);
            }
          }
          else {
            pvVar9 = operator_new(0x10,(_HeapManager *)&DAT_005d56cc,0);
            if (pvVar9 == (void *)0x0) {
              pDStack_c = (DNameNode *)0x0;
            }
            else {
              pDStack_c = (DNameNode *)pairNode(pDVar14,pDStack_1c);
            }
            if (pDStack_c == (DNameNode *)0x0) {
              pDStack_8 = (DNameNode *)(uVar11 & 0xffffff03 | 3);
            }
          }
        }
        pDVar7 = (DName *)UnDecorator::getSignedDimension();
        puVar5 = (undefined4 *)DName::operator+(pDVar7,(char)&pDStack_1c);
        if ((char)pDStack_8 < '\x02') {
          pDVar14 = (DNameNode *)*puVar5;
          if (pDStack_c == (DNameNode *)0x0) {
            if (pDVar14 == (DNameNode *)0x0) {
              DVar16 = (DNameStatus)*(char *)(puVar5 + 1);
LAB_00491c4b:
              DName::operator=((DName *)&pDStack_c,DVar16);
            }
            else {
              pDStack_8 = (DNameNode *)puVar5[1];
              pDStack_c = pDVar14;
            }
          }
          else if (pDVar14 == (DNameNode *)0x0) {
            DVar16 = (DNameStatus)*(char *)(puVar5 + 1);
            if (DVar16 != 0) {
              if ((DVar16 == 2) || (DVar16 == 3)) goto LAB_00491c4b;
              pDVar10 = DNameStatusNode::make(DVar16);
              DName::append<DNameStatusNode>((DName *)&pDStack_c,pDVar10);
            }
          }
          else {
            DName::append<DNameNode>((DName *)&pDStack_c,pDVar14);
          }
        }
        pDVar7 = (DName *)UnDecorator::getSignedDimension();
        puVar5 = (undefined4 *)DName::operator+(pDVar7,(char)&pDStack_1c);
        if ('\x01' < (char)pDStack_8) goto LAB_00491d05;
        pDVar14 = (DNameNode *)*puVar5;
        if (pDStack_c == (DNameNode *)0x0) {
          if (pDVar14 != (DNameNode *)0x0) {
            pDStack_8 = (DNameNode *)puVar5[1];
            pDStack_c = pDVar14;
            goto LAB_00491d05;
          }
          DVar16 = (DNameStatus)*(char *)(puVar5 + 1);
        }
        else {
          if (pDVar14 != (DNameNode *)0x0) {
            DName::append<DNameNode>((DName *)&pDStack_c,pDVar14);
            goto LAB_00491d05;
          }
          DVar16 = (DNameStatus)*(char *)(puVar5 + 1);
          if (DVar16 == 0) goto LAB_00491d05;
          if ((DVar16 != 2) && (DVar16 != 3)) {
            pDVar10 = DNameStatusNode::make(DVar16);
            DName::append<DNameStatusNode>((DName *)&pDStack_c,pDVar10);
            goto LAB_00491d05;
          }
        }
        DName::operator=((DName *)&pDStack_c,DVar16);
LAB_00491d05:
        pDVar7 = (DName *)UnDecorator::getSignedDimension();
        pDVar7 = (DName *)DName::operator+(pDVar7,(char)&pDStack_1c);
        DName::operator+=((DName *)&pDStack_c,pDVar7);
        pDVar7 = (DName *)thunk_FUN_004905cc(&pDStack_24,0);
        pDVar7 = (DName *)DName::operator+(pDVar7,(char)&pDStack_1c);
        DName::operator+=((DName *)&pDStack_c,pDVar7);
        DName::operator+((DName *)&pDStack_c,(char)param_1);
        return param_1;
      }
      if (((cVar2 == '2') || (cVar2 == '3')) || (cVar2 == '4')) goto LAB_00491b52;
      goto LAB_00491891;
    }
    break;
  case 0x55:
  case 0x56:
    pSVar8 = (StringLiteral *)("bad array new length" + DAT_005d56b0[-1] * 8 + 4);
    goto LAB_00491da6;
  case 0x5f:
    uVar3 = thunk_FUN_00494c5c();
    switch(uVar3) {
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4c:
    case 0x4d:
      pSVar8 = (StringLiteral *)(&PTR_DAT_005803e0 + DAT_005d56b0[-1] * 2);
      goto LAB_004919b3;
    case 0x45:
    case 0x46:
      DName::DName((DName *)&pDStack_1c,(StringLiteral *)(&PTR_DAT_005803e0 + DAT_005d56b0[-1] * 2))
      ;
      if (*DAT_005d56b0 == '?') {
        pDVar7 = (DName *)thunk_FUN_004902e3(aDStack_2c);
        DName::operator+=((DName *)&pDStack_1c,pDVar7);
        if (*DAT_005d56b0 == '@') {
          DAT_005d56b0 = DAT_005d56b0 + 1;
        }
      }
      else {
        pDVar7 = (DName *)UnDecorator::getSymbolName();
        DName::operator+=((DName *)&pDStack_1c,pDVar7);
      }
      pDStack_24 = (DNameNode *)&DAT_00580ee8;
      uStack_20 = 2;
      DName::operator+=((DName *)&pDStack_1c,(StringLiteral *)&pDStack_24);
LAB_0049179e:
      *(DNameNode **)param_1 = pDStack_1c;
      uStack_10 = uStack_18;
      goto LAB_004917a9;
    case 0x4b:
      DName::DName((DName *)&pDStack_1c,(StringLiteral *)(&PTR_DAT_005803e0 + DAT_005d56b0[-1] * 2))
      ;
      if (*DAT_005d56b0 != '\0') {
        pDStack_8._0_1_ = *DAT_005d56b0;
        do {
          if ((char)pDStack_8 == '@') break;
          DName::operator+=((DName *)&pDStack_1c,(char)pDStack_8);
          DAT_005d56b0 = DAT_005d56b0 + 1;
          pDStack_8._0_1_ = *DAT_005d56b0;
        } while ((char)pDStack_8 != '\0');
        if ((char)pDStack_8 == '@') {
          DAT_005d56b0 = DAT_005d56b0 + 1;
        }
        goto LAB_0049179e;
      }
      break;
    case 0x4e:
      cVar2 = thunk_FUN_00494c5c();
      if (cVar2 == '2') {
        thunk_FUN_0049460a(param_1);
        return param_1;
      }
    }
  }
switchD_0049192f_caseD_5b:
  DVar16 = 2;
LAB_00491719:
  DName::DName(param_1,DVar16);
  return param_1;
}

