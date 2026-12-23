
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004361f0(char *param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  HCURSOR pHVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  char *pcVar10;
  ushort *local_78;
  int local_64;
  undefined2 *local_50;
  
  if (param_1 != (char *)0x0) {
    pHVar3 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
    SetCursor(pHVar3);
    ShowCursor(1);
    puVar4 = (ushort *)thunk_FUN_00435980();
    if ((puVar4 != (ushort *)0x0) && (param_2 != 0)) {
      cVar2 = thunk_FUN_00436420();
      if (cVar2 != '\0') {
        iVar9 = 0x1e0;
        puVar8 = local_50;
        local_78 = puVar4;
        do {
          iVar7 = 0x280;
          puVar6 = puVar8;
          do {
            *puVar6 = (&DAT_005b0170)[*(ushort *)(((int)local_78 - (int)puVar8) + (int)puVar6)];
            iVar7 = iVar7 + -1;
            puVar6 = puVar6 + 1;
          } while (iVar7 != 0);
          puVar8 = (undefined2 *)((int)puVar8 + local_64);
          local_78 = local_78 + 0x280;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        (**(code **)(*DAT_005cd494 + 0x80))(DAT_005cd494,0);
      }
      cVar2 = thunk_FUN_00436420();
      if (cVar2 != '\0') {
        local_78 = (ushort *)0x1e0;
        do {
          iVar9 = 0x280;
          puVar5 = puVar4;
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *(undefined2 *)((int)local_50 + (-2 - (int)puVar4) + (int)puVar5) =
                 (&DAT_005b0170)[uVar1 >> 1 & 0x3def];
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          local_50 = (undefined2 *)((int)local_50 + local_64);
          puVar4 = puVar4 + 0x280;
          local_78 = (ushort *)((int)local_78 + -1);
        } while (local_78 != (ushort *)0x0);
        (**(code **)(*DAT_005cd4a0 + 0x80))(DAT_005cd4a0,0);
      }
      thunk_FUN_004351c0();
      (**(code **)(*DAT_005cd4a4 + 0x1c))(DAT_005cd4a4,0,0,param_2,0,0x10);
      InvalidateRect(DAT_005cd474,(RECT *)0x0,1);
      pcVar10 = param_1;
      do {
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar10[0x5b0067 - (int)param_1] = cVar2;
      } while (cVar2 != '\0');
    }
    ShowCursor(0);
    pHVar3 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
    SetCursor(pHVar3);
  }
  return;
}

