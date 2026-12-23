
uint FUN_004dadc7(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD DVar5;
  char *pcVar6;
  uint nNumberOfBytesToRead;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  DWORD local_28;
  char *local_24;
  uint local_20;
  uint local_1c;
  HANDLE local_18;
  int local_14;
  char *local_10;
  uint local_c;
  byte local_5;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar2 = 0;
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 9;
    return 0xffffffff;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_005d6570)) {
    local_c = param_1 >> 6;
    iVar8 = (param_1 & 0x3f) * 0x38;
    local_20 = 1;
    iVar9 = (&DAT_005d6308)[local_c];
    local_5 = *(byte *)(iVar8 + 0x28 + iVar9);
    local_14 = iVar8;
    if ((local_5 & 1) != 0) {
      if (param_3 < 0x80000000) {
        if ((param_3 == 0) || ((local_5 & 2) != 0)) {
          return 0;
        }
        if (param_2 != (char *)0x0) {
          local_18 = *(HANDLE *)(iVar8 + 0x18 + iVar9);
          local_5 = *(char *)(iVar8 + 0x29 + iVar9);
          if (local_5 == '\x01') {
            if ((~(byte)param_3 & 1) == 0) goto LAB_004dae95;
            uVar10 = param_3 >> 1;
            if (param_3 >> 1 < 4) {
              uVar10 = 4;
            }
            pcVar3 = (char *)FUN_00403a76(uVar10);
            thunk_FUN_004dd020(0);
            thunk_FUN_004dd020(0);
            local_10 = pcVar3;
            if (pcVar3 != (char *)0x0) {
              uVar11 = thunk_FUN_004d9093(param_1,0,0,1);
              iVar9 = (&DAT_005d6308)[local_c];
              *(int *)(iVar8 + 0x20 + iVar9) = (int)uVar11;
              *(int *)(iVar8 + 0x24 + iVar9) = (int)((ulonglong)uVar11 >> 0x20);
              pcVar7 = pcVar3;
              goto LAB_004daf2f;
            }
            puVar2 = (undefined4 *)thunk_FUN_004dc155();
            *puVar2 = 0xc;
            puVar2 = (undefined4 *)thunk_FUN_004dc13b();
            *puVar2 = 8;
          }
          else {
            if ((local_5 != '\x02') || ((~(byte)param_3 & 1) != 0)) {
              local_10 = param_2;
              pcVar3 = param_2;
              uVar10 = param_3;
              pcVar7 = (char *)0x0;
LAB_004daf2f:
              iVar9 = 0;
              local_1c = (&DAT_005d6308)[local_c];
              nNumberOfBytesToRead = uVar10;
              pcVar6 = local_10;
              if ((((*(byte *)(local_14 + 0x28 + local_1c) & 0x48) != 0) &&
                  (cVar1 = *(char *)(local_14 + 0x2a + local_1c), cVar1 != '\n')) && (uVar10 != 0))
              {
                iVar9 = 1;
                *local_10 = cVar1;
                pcVar6 = local_10 + 1;
                nNumberOfBytesToRead = uVar10 - 1;
                *(undefined1 *)(local_14 + 0x2a + (&DAT_005d6308)[local_c]) = 10;
                if (local_5 != '\0') {
                  cVar1 = *(char *)(local_14 + 0x2b + (&DAT_005d6308)[local_c]);
                  if ((cVar1 != '\n') && (nNumberOfBytesToRead != 0)) {
                    *pcVar6 = cVar1;
                    pcVar6 = local_10 + 2;
                    nNumberOfBytesToRead = uVar10 - 2;
                    iVar9 = 2;
                    *(undefined1 *)(local_14 + 0x2b + (&DAT_005d6308)[local_c]) = 10;
                    if (local_5 == '\x01') {
                      cVar1 = *(char *)(local_14 + 0x2c + (&DAT_005d6308)[local_c]);
                      if ((cVar1 != '\n') && (nNumberOfBytesToRead != 0)) {
                        *pcVar6 = cVar1;
                        nNumberOfBytesToRead = uVar10 - 3;
                        iVar9 = 3;
                        *(undefined1 *)(local_14 + 0x2c + (&DAT_005d6308)[local_c]) = 10;
                        pcVar6 = local_10 + 3;
                      }
                    }
                  }
                }
              }
              local_10 = pcVar6;
              local_24 = pcVar3;
              iVar8 = thunk_FUN_004f2374(param_1);
              pcVar3 = pcVar7;
              if ((iVar8 == 0) || (-1 < *(char *)(local_14 + 0x28 + (&DAT_005d6308)[local_c]))) {
LAB_004db084:
                local_20 = local_20 & 0xffffff00;
LAB_004db088:
                pcVar6 = local_10;
                BVar4 = ReadFile(local_18,local_10,nNumberOfBytesToRead,&local_1c,(LPOVERLAPPED)0x0)
                ;
                if ((BVar4 == 0) || (param_3 < local_1c)) {
                  DVar5 = GetLastError();
                  if (DVar5 == 5) {
                    puVar2 = (undefined4 *)thunk_FUN_004dc155();
                    *puVar2 = 9;
                    puVar2 = (undefined4 *)thunk_FUN_004dc13b();
                    *puVar2 = 5;
                  }
                  else {
                    if (DVar5 == 0x6d) {
                      uVar10 = 0;
                      goto LAB_004db06a;
                    }
LAB_004db060:
                    ___acrt_errno_map_os_error(DVar5);
                  }
                  goto LAB_004db067;
                }
                uVar10 = local_1c;
              }
              else {
                BVar4 = GetConsoleMode(local_18,&local_28);
                pcVar6 = local_10;
                if (BVar4 == 0) goto LAB_004db084;
                if (local_5 != '\x02') goto LAB_004db088;
                BVar4 = ReadConsoleW(local_18,local_10,nNumberOfBytesToRead >> 1,&local_1c,
                                     (PCONSOLE_READCONSOLE_CONTROL)0x0);
                if (BVar4 == 0) {
                  DVar5 = GetLastError();
                  goto LAB_004db060;
                }
                uVar10 = local_1c * 2;
              }
              uVar10 = iVar9 + uVar10;
              if (*(char *)(local_14 + 0x28 + (&DAT_005d6308)[local_c]) < '\0') {
                if (local_5 == '\x02') {
                  if ((char)local_20 == '\0') {
                    uVar10 = FUN_004da777(param_1,local_24,uVar10 >> 1);
                  }
                  else {
                    uVar10 = FUN_004dabcc();
                  }
                }
                else {
                  uVar10 = FUN_004daa20(param_1,pcVar6,uVar10,param_2,param_3 >> 1);
                }
              }
              goto LAB_004db06a;
            }
LAB_004dae95:
            puVar2 = (undefined4 *)thunk_FUN_004dc13b();
            *puVar2 = 0;
            puVar2 = (undefined4 *)thunk_FUN_004dc155();
            *puVar2 = 0x16;
            thunk_FUN_004dbef6();
            pcVar3 = (char *)0x0;
          }
LAB_004db067:
          uVar10 = 0xffffffff;
          pcVar7 = pcVar3;
LAB_004db06a:
          thunk_FUN_004dd020(pcVar7);
          return uVar10;
        }
      }
      puVar2 = (undefined4 *)thunk_FUN_004dc13b();
      *puVar2 = 0;
      puVar2 = (undefined4 *)thunk_FUN_004dc155();
      *puVar2 = 0x16;
      goto LAB_004db147;
    }
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc13b();
  *puVar2 = 0;
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = 9;
LAB_004db147:
  thunk_FUN_004dbef6();
  return 0xffffffff;
}

