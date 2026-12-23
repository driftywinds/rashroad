
uint thunk_FUN_004dadc7(uint param_1,char *param_2,uint param_3)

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
  DWORD DStack_28;
  char *pcStack_24;
  uint uStack_20;
  uint uStack_1c;
  HANDLE pvStack_18;
  int iStack_14;
  char *pcStack_10;
  uint uStack_c;
  byte bStack_5;
  
  if (param_1 == 0xfffffffe) {
    puVar2 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar2 = 0;
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 9;
    return 0xffffffff;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_005d6570)) {
    uStack_c = param_1 >> 6;
    iVar8 = (param_1 & 0x3f) * 0x38;
    uStack_20 = 1;
    iVar9 = (&DAT_005d6308)[uStack_c];
    bStack_5 = *(byte *)(iVar8 + 0x28 + iVar9);
    iStack_14 = iVar8;
    if ((bStack_5 & 1) != 0) {
      if (param_3 < 0x80000000) {
        if ((param_3 == 0) || ((bStack_5 & 2) != 0)) {
          return 0;
        }
        if (param_2 != (char *)0x0) {
          pvStack_18 = *(HANDLE *)(iVar8 + 0x18 + iVar9);
          bStack_5 = *(char *)(iVar8 + 0x29 + iVar9);
          if (bStack_5 == '\x01') {
            if ((~(byte)param_3 & 1) == 0) goto LAB_004dae95;
            uVar10 = param_3 >> 1;
            if (param_3 >> 1 < 4) {
              uVar10 = 4;
            }
            pcVar3 = (char *)FUN_00403a76(uVar10);
            thunk_FUN_004dd020(0);
            thunk_FUN_004dd020(0);
            pcStack_10 = pcVar3;
            if (pcVar3 != (char *)0x0) {
              uVar11 = thunk_FUN_004d9093(param_1,0,0,1);
              iVar9 = (&DAT_005d6308)[uStack_c];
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
            if ((bStack_5 != '\x02') || ((~(byte)param_3 & 1) != 0)) {
              pcStack_10 = param_2;
              pcVar3 = param_2;
              uVar10 = param_3;
              pcVar7 = (char *)0x0;
LAB_004daf2f:
              iVar9 = 0;
              uStack_1c = (&DAT_005d6308)[uStack_c];
              nNumberOfBytesToRead = uVar10;
              pcVar6 = pcStack_10;
              if ((((*(byte *)(iStack_14 + 0x28 + uStack_1c) & 0x48) != 0) &&
                  (cVar1 = *(char *)(iStack_14 + 0x2a + uStack_1c), cVar1 != '\n')) && (uVar10 != 0)
                 ) {
                iVar9 = 1;
                *pcStack_10 = cVar1;
                pcVar6 = pcStack_10 + 1;
                nNumberOfBytesToRead = uVar10 - 1;
                *(undefined1 *)(iStack_14 + 0x2a + (&DAT_005d6308)[uStack_c]) = 10;
                if (bStack_5 != '\0') {
                  cVar1 = *(char *)(iStack_14 + 0x2b + (&DAT_005d6308)[uStack_c]);
                  if ((cVar1 != '\n') && (nNumberOfBytesToRead != 0)) {
                    *pcVar6 = cVar1;
                    pcVar6 = pcStack_10 + 2;
                    nNumberOfBytesToRead = uVar10 - 2;
                    iVar9 = 2;
                    *(undefined1 *)(iStack_14 + 0x2b + (&DAT_005d6308)[uStack_c]) = 10;
                    if (bStack_5 == '\x01') {
                      cVar1 = *(char *)(iStack_14 + 0x2c + (&DAT_005d6308)[uStack_c]);
                      if ((cVar1 != '\n') && (nNumberOfBytesToRead != 0)) {
                        *pcVar6 = cVar1;
                        nNumberOfBytesToRead = uVar10 - 3;
                        iVar9 = 3;
                        *(undefined1 *)(iStack_14 + 0x2c + (&DAT_005d6308)[uStack_c]) = 10;
                        pcVar6 = pcStack_10 + 3;
                      }
                    }
                  }
                }
              }
              pcStack_10 = pcVar6;
              pcStack_24 = pcVar3;
              iVar8 = thunk_FUN_004f2374(param_1);
              pcVar3 = pcVar7;
              if ((iVar8 == 0) || (-1 < *(char *)(iStack_14 + 0x28 + (&DAT_005d6308)[uStack_c]))) {
LAB_004db084:
                uStack_20 = uStack_20 & 0xffffff00;
LAB_004db088:
                pcVar6 = pcStack_10;
                BVar4 = ReadFile(pvStack_18,pcStack_10,nNumberOfBytesToRead,&uStack_1c,
                                 (LPOVERLAPPED)0x0);
                if ((BVar4 == 0) || (param_3 < uStack_1c)) {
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
                uVar10 = uStack_1c;
              }
              else {
                BVar4 = GetConsoleMode(pvStack_18,&DStack_28);
                pcVar6 = pcStack_10;
                if (BVar4 == 0) goto LAB_004db084;
                if (bStack_5 != '\x02') goto LAB_004db088;
                BVar4 = ReadConsoleW(pvStack_18,pcStack_10,nNumberOfBytesToRead >> 1,&uStack_1c,
                                     (PCONSOLE_READCONSOLE_CONTROL)0x0);
                if (BVar4 == 0) {
                  DVar5 = GetLastError();
                  goto LAB_004db060;
                }
                uVar10 = uStack_1c * 2;
              }
              uVar10 = iVar9 + uVar10;
              if (*(char *)(iStack_14 + 0x28 + (&DAT_005d6308)[uStack_c]) < '\0') {
                if (bStack_5 == '\x02') {
                  if ((char)uStack_20 == '\0') {
                    uVar10 = FUN_004da777(param_1,pcStack_24,uVar10 >> 1);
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

