
undefined4 * __fastcall FUN_00429900(LPCSTR param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  HANDLE pvVar5;
  DWORD dwMaximumSizeLow;
  LPVOID pvVar6;
  undefined4 uVar7;
  bool bVar8;
  
  puVar3 = (undefined4 *)thunk_FUN_0042adf0();
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar3 = 1;
  iVar4 = thunk_FUN_0042adf0();
  puVar3[1] = iVar4;
  if (iVar4 == 0) {
    thunk_FUN_0042acf0();
    return (undefined4 *)0x0;
  }
  puVar3[2] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[9] = 0;
  thunk_FUN_0042aa60();
  puVar2 = (undefined4 *)puVar3[1];
  puVar2[0xe] = 1;
  if (param_2 != 1) {
    if (param_2 == 2) {
      *puVar2 = 2;
      iVar4 = thunk_FUN_004da02a(param_1,0x8000);
      puVar2[3] = 0;
      piVar1 = puVar2 + 3;
      if (iVar4 != -1) {
        uVar7 = thunk_FUN_004d8a8c(iVar4);
        thunk_FUN_0042aa80(piVar1,puVar2 + 6);
        if (*piVar1 != 0) {
          thunk_FUN_004dac68(iVar4,*piVar1,uVar7);
          puVar2[4] = *piVar1;
          puVar2[5] = 0;
        }
        thunk_FUN_004d84f3(iVar4);
      }
      bVar8 = *piVar1 == 0;
      *piVar1 = *piVar1;
    }
    else {
      *puVar2 = 0;
      uVar7 = thunk_FUN_004da02a(param_1,0x8000);
      puVar2[9] = uVar7;
      puVar2[0xc] = 0;
      uVar7 = thunk_FUN_004d8a8c(uVar7);
      puVar2[0xb] = uVar7;
      bVar8 = puVar2[9] == -1;
      puVar2[10] = 0x800;
    }
    goto LAB_00429aa4;
  }
  *puVar2 = 1;
  pvVar5 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,(HANDLE)0x0);
  puVar2[1] = pvVar5;
  if (pvVar5 == (HANDLE)0xffffffff) {
LAB_004299ea:
    pvVar6 = (LPVOID)0x0;
  }
  else {
    dwMaximumSizeLow = GetFileSize(pvVar5,(LPDWORD)0x0);
    pvVar5 = CreateFileMappingA((HANDLE)puVar2[1],(LPSECURITY_ATTRIBUTES)0x0,2,0,dwMaximumSizeLow,
                                (LPCSTR)0x0);
    puVar2[2] = pvVar5;
    if (pvVar5 == (HANDLE)0x0) {
LAB_004299e5:
      CloseHandle((HANDLE)puVar2[1]);
      goto LAB_004299ea;
    }
    pvVar6 = MapViewOfFile(pvVar5,4,0,0,dwMaximumSizeLow);
    if (pvVar6 == (LPVOID)0x0) {
      CloseHandle((HANDLE)puVar2[2]);
      goto LAB_004299e5;
    }
  }
  puVar2[3] = pvVar6;
  bVar8 = pvVar6 == (LPVOID)0x0;
  puVar2[4] = pvVar6;
  puVar2[5] = 0;
LAB_00429aa4:
  if (bVar8) {
    thunk_FUN_0042acf0();
    thunk_FUN_0042acf0();
    return (undefined4 *)0x0;
  }
  puVar3[3] = DAT_005abca4;
  if (DAT_005abca4 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_005abca4 + 8) = puVar3;
  }
  DAT_005abca4 = puVar3;
  return puVar3;
}

