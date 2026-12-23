
void FUN_0049624e(EHExceptionRecord *param_1,EHRegistrationNode *param_2,undefined4 param_3,
                 void *param_4,_s_FuncInfo *param_5,undefined4 param_6,int param_7,
                 EHRegistrationNode *param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  EHRegistrationNode *pEVar5;
  undefined4 uVar6;
  _s_FuncInfo *p_Var7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_68 [4];
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *local_44;
  _s_FuncInfo *local_40 [2];
  _s_FuncInfo *local_38;
  _s_FuncInfo *local_34;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  _s_FuncInfo *local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_1c = local_1c & 0xffffff00;
  local_c = __FrameHandler3::GetCurrentState(param_2,param_4,param_5);
  if ((local_c < -1) || (param_5->maxState <= local_c)) goto LAB_004965eb;
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     ((((*(int *)(param_1 + 0x14) == 0x19930520 || (*(int *)(param_1 + 0x14) == 0x19930521)) ||
       (*(int *)(param_1 + 0x14) == 0x19930522)) && (iVar8 = 0, *(int *)(param_1 + 0x1c) == 0)))) {
    iVar3 = ___vcrt_getptd();
    if (*(int *)(iVar3 + 0x10) == 0) {
      return;
    }
    iVar3 = ___vcrt_getptd();
    param_1 = *(EHExceptionRecord **)(iVar3 + 0x10);
    iVar3 = ___vcrt_getptd();
    local_1c = CONCAT31(local_1c._1_3_,1);
    local_8 = *(undefined4 *)(iVar3 + 0x14);
    if ((param_1 == (EHExceptionRecord *)0x0) ||
       ((((*(int *)param_1 == -0x1f928c9d && (*(int *)(param_1 + 0x10) == 3)) &&
         ((*(int *)(param_1 + 0x14) == 0x19930520 ||
          ((*(int *)(param_1 + 0x14) == 0x19930521 || (*(int *)(param_1 + 0x14) == 0x19930522))))))
        && (*(int *)(param_1 + 0x1c) == 0)))) goto LAB_004965eb;
    iVar3 = ___vcrt_getptd();
    if (*(int *)(iVar3 + 0x1c) != 0) {
      iVar3 = ___vcrt_getptd();
      local_10 = *(_s_FuncInfo **)(iVar3 + 0x1c);
      iVar3 = ___vcrt_getptd();
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      cVar1 = FUN_00497044(param_1,local_10);
      p_Var7 = local_10;
      if (cVar1 == '\0') {
        if (0 < (int)local_10->magicNumber_and_bbtFlags) {
          do {
            bVar2 = type_info::operator==
                              (*(type_info **)(iVar8 + 4 + p_Var7->maxState),
                               (type_info *)&std::bad_exception::RTTI_Type_Descriptor);
            if (bVar2) {
              ___DestructExceptionObject(param_1,1);
              thunk_FUN_00496ab0();
              thunk_FUN_0048bb6a(local_40,&DAT_0058bd78);
              param_5 = p_Var7;
              goto LAB_004965ab;
            }
            iVar8 = iVar8 + 0x10;
            local_14 = local_14 + 1;
          } while (local_14 < (int)p_Var7->magicNumber_and_bbtFlags);
        }
        goto LAB_00496586;
      }
    }
  }
  else {
    local_8 = param_3;
  }
  local_34 = param_5;
  local_30 = 0;
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     ((*(int *)(param_1 + 0x14) == 0x19930520 ||
      ((*(int *)(param_1 + 0x14) == 0x19930521 || (*(int *)(param_1 + 0x14) == 0x19930522)))))) {
    if (param_5->nTryBlocks != 0) {
      thunk_FUN_00495a11(&local_44,&local_34,local_c,param_4,param_5,param_7);
      local_2c = local_44;
      local_10 = local_40[0];
      if (local_40[0] < local_38) {
        local_20 = (int)local_40[0] * 0x14;
        p_Var7 = local_40[0];
        do {
          iVar3 = local_c;
          piVar9 = (int *)(*(int *)(*local_2c + 0x10) + local_20);
          piVar10 = local_68;
          local_10 = p_Var7;
          for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar10 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar10 = piVar10 + 1;
          }
          if ((local_68[0] <= iVar3) && (iVar3 <= local_68[1])) {
            local_14 = 0;
            if (local_68[3] != 0) {
              iVar8 = *(int *)(param_1 + 0x1c);
              local_28 = **(int **)(iVar8 + 0xc);
              local_24 = *(int **)(iVar8 + 0xc) + 1;
              local_18 = local_58;
              do {
                local_54 = *local_18;
                uStack_50 = local_18[1];
                uStack_4c = local_18[2];
                uStack_48 = local_18[3];
                iVar3 = local_28;
                piVar9 = local_24;
                if (0 < local_28) {
                  do {
                    iVar8 = TypeMatchHelper<>(&local_54,*piVar9,iVar8);
                    if (iVar8 != 0) {
                      FUN_004961ad(param_1,param_2,local_8,param_4,param_5,&local_54,*piVar9,
                                   local_68,param_7,param_8,local_1c,param_6);
                      goto LAB_004964d1;
                    }
                    iVar8 = *(int *)(param_1 + 0x1c);
                    iVar3 = iVar3 + -1;
                    piVar9 = piVar9 + 1;
                  } while (0 < iVar3);
                }
                local_14 = local_14 + 1;
                local_18 = local_18 + 4;
              } while (local_14 != local_68[3]);
LAB_004964d1:
              p_Var7 = local_10;
            }
          }
          p_Var7 = (_s_FuncInfo *)((int)&p_Var7->magicNumber_and_bbtFlags + 1);
          local_20 = local_20 + 0x14;
          local_10 = p_Var7;
        } while (p_Var7 < local_38);
      }
    }
    if ((char)param_6 != '\0') {
      ___DestructExceptionObject(param_1,1);
    }
    if (0x19930520 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff)) {
      uVar4 = (uint)param_5->EHFlags >> 2;
      if (param_5->pESTypeList == (ESTypeList *)0x0) {
        if (((uVar4 & 1) != 0) && (param_7 == 0)) goto LAB_0049652a;
      }
      else {
        if ((uVar4 & 1) != 0) {
LAB_0049652a:
          iVar8 = ___vcrt_getptd();
          *(EHExceptionRecord **)(iVar8 + 0x10) = param_1;
          iVar8 = ___vcrt_getptd();
          *(undefined4 *)(iVar8 + 0x14) = local_8;
LAB_00496586:
                    /* WARNING: Subroutine does not return */
          thunk_FUN_004d8279();
        }
        cVar1 = FUN_00497044(param_1,param_5->pESTypeList);
        if (cVar1 == '\0') {
LAB_004965ab:
          iVar8 = ___vcrt_getptd();
          *(EHExceptionRecord **)(iVar8 + 0x10) = param_1;
          iVar8 = ___vcrt_getptd();
          *(undefined4 *)(iVar8 + 0x14) = local_8;
          pEVar5 = param_2;
          if (param_8 != (EHRegistrationNode *)0x0) {
            pEVar5 = param_8;
          }
          _UnwindNestedFrames(pEVar5,param_1);
          __FrameHandler3::FrameUnwindToEmptyState(param_2,param_4,param_5);
          uVar6 = thunk_FUN_004971aa(param_5);
          FUN_00496e4d(uVar6);
          goto LAB_004965eb;
        }
      }
    }
  }
  else if (param_5->nTryBlocks != 0) {
    if ((char)param_6 != '\0') goto LAB_004965eb;
    FUN_004966d9(param_1,param_2,local_8,param_4,param_5,local_c,param_7,param_8);
  }
  iVar8 = ___vcrt_getptd();
  if (*(int *)(iVar8 + 0x1c) == 0) {
    return;
  }
LAB_004965eb:
                    /* WARNING: Subroutine does not return */
  FUN_00404804();
}

