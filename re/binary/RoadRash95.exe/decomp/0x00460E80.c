
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00460e80(undefined4 param_1)

{
  byte bVar1;
  LSTATUS LVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  INT_PTR IVar6;
  char *pcVar7;
  DWORD dwIndex;
  bool bVar8;
  DWORD local_198;
  DWORD local_194;
  DWORD local_190;
  HKEY local_18c;
  byte local_185;
  HKEY local_184;
  HKEY local_180;
  DWORD local_17c;
  BYTE local_178 [256];
  byte local_78 [80];
  CHAR local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_28 + 0x24);
  switch(param_1) {
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    if (DAT_005cd4cc != 3) {
      switch(DAT_006041a5) {
      case 1:
        DAT_006041a3 = DAT_006041a3 | 1;
        break;
      case 2:
        DAT_006041a3 = DAT_006041a3 | 2;
        break;
      case 3:
        DAT_006041a3 = DAT_006041a3 | 4;
        break;
      case 4:
        DAT_006041a3 = DAT_006041a3 | 8;
        break;
      case 5:
        DAT_006041a3 = DAT_006041a3 | 0x10;
        break;
      default:
        DAT_006041a3 = DAT_006041a3 | local_185;
      }
    }
    break;
  case 0x20:
    break;
  default:
    if (DAT_005a2944 != '\0') {
      Sleep(0x8ae);
      thunk_FUN_004361f0();
      thunk_FUN_004361f0();
      ShowCursor(1);
      if ((DAT_005a293e != '\0') &&
         (LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,"Enum\\Root\\Net",0,0xf003f,&local_180),
         LVar2 == 0)) {
        dwIndex = 0;
        local_17c = 0x20;
        iVar3 = RegEnumKeyExA(local_180,0,local_28,&local_17c,(LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,
                              (PFILETIME)0x0);
        while (iVar3 == 0) {
          LVar2 = RegOpenKeyExA(local_180,local_28,0,0xf003f,&local_184);
          if (LVar2 == 0) {
            local_190 = 0x50;
            LVar2 = RegQueryValueExA(local_184,"DeviceDesc",(LPDWORD)0x0,(LPDWORD)0x0,local_78,
                                     &local_190);
            if (LVar2 == 0) {
              pcVar7 = "Dial-Up Adapter";
              pbVar4 = local_78;
              do {
                bVar1 = *pbVar4;
                bVar8 = bVar1 < (byte)*pcVar7;
                if (bVar1 != *pcVar7) {
LAB_004610c0:
                  uVar5 = -(uint)bVar8 | 1;
                  goto LAB_004610c5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar4[1];
                bVar8 = bVar1 < (byte)pcVar7[1];
                if (bVar1 != pcVar7[1]) goto LAB_004610c0;
                pbVar4 = pbVar4 + 2;
                pcVar7 = pcVar7 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_004610c5:
              if ((uVar5 == 0) &&
                 (LVar2 = RegOpenKeyExA(local_184,"Bindings",0,0xf003f,&local_18c), LVar2 == 0)) {
                local_194 = 0x100;
                local_17c = 0x20;
                LVar2 = RegEnumValueA(local_18c,0,local_28,&local_17c,(LPDWORD)0x0,&local_198,
                                      local_178,&local_194);
                if (LVar2 == 0) {
                  RegCloseKey(local_18c);
                  RegCloseKey(local_184);
                  RegCloseKey(local_180);
                  IVar6 = DialogBoxParamA((HINSTANCE)0x0,&DAT_000001f4,DAT_005cd474,FUN_00461a90,0);
                  if (IVar6 != 0) {
                    return 0;
                  }
                  goto LAB_0046117f;
                }
                RegCloseKey(local_18c);
              }
            }
            RegCloseKey(local_184);
          }
          local_17c = 0x20;
          dwIndex = dwIndex + 1;
          iVar3 = RegEnumKeyExA(local_180,dwIndex,local_28,&local_17c,(LPDWORD)0x0,(LPSTR)0x0,
                                (LPDWORD)0x0,(PFILETIME)0x0);
        }
        RegCloseKey(local_180);
      }
LAB_0046117f:
      thunk_FUN_00410b20(0x20);
      thunk_FUN_00410b20(0x20);
      thunk_FUN_00410b20(4);
      DAT_005a2944 = 0;
      return 1;
    }
  }
  thunk_FUN_00410b20(4);
  return 1;
}

