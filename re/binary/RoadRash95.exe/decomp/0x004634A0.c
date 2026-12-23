
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_004634a0(void)

{
  char cVar1;
  HDEVINFO DeviceInfoSet;
  BOOL BVar2;
  PSP_DEVICE_INTERFACE_DETAIL_DATA_A DeviceInterfaceDetailData;
  HANDLE hObject;
  int iVar3;
  DWORD MemberIndex;
  int iVar4;
  int local_8c;
  DWORD local_88;
  char local_81;
  undefined1 local_80 [4];
  ushort local_7c;
  undefined2 local_7a;
  _SP_DEVICE_INTERFACE_DATA local_40;
  GUID local_24;
  GUID local_14;
  
  local_14.Data4._4_4_ = DAT_005a58c0 ^ (uint)(&local_24 + 2);
  local_81 = '\0';
  HidD_GetHidGuid(&local_24);
  DeviceInfoSet = SetupDiGetClassDevsA(&local_24,(PCSTR)0x0,(HWND)0x0,0x12);
  if (DeviceInfoSet == (HDEVINFO)0xffffffff) {
    return '\0';
  }
  local_40.cbSize = 0x1c;
  MemberIndex = 0;
LAB_00463500:
  do {
    BVar2 = SetupDiEnumDeviceInterfaces
                      (DeviceInfoSet,(PSP_DEVINFO_DATA)0x0,&local_24,MemberIndex,&local_40);
    if (BVar2 == 0) goto LAB_004636c4;
    local_88 = 0;
    SetupDiGetDeviceInterfaceDetailA
              (DeviceInfoSet,&local_40,(PSP_DEVICE_INTERFACE_DETAIL_DATA_A)0x0,0,&local_88,
               (PSP_DEVINFO_DATA)0x0);
    if ((local_88 != 0) &&
       (DeviceInterfaceDetailData = LocalAlloc(0x40,local_88),
       DeviceInterfaceDetailData != (PSP_DEVICE_INTERFACE_DETAIL_DATA_A)0x0)) {
      DeviceInterfaceDetailData->cbSize = 5;
      BVar2 = SetupDiGetDeviceInterfaceDetailA
                        (DeviceInfoSet,&local_40,DeviceInterfaceDetailData,local_88,(PDWORD)0x0,
                         (PSP_DEVINFO_DATA)0x0);
      if (BVar2 == 0) {
        LocalFree(DeviceInterfaceDetailData);
      }
      else {
        hObject = CreateFileA(DeviceInterfaceDetailData->DevicePath,0xc0000000,3,
                              (LPSECURITY_ATTRIBUTES)0x0,3,0x40000000,(HANDLE)0x0);
        LocalFree(DeviceInterfaceDetailData);
        if (hObject != (HANDLE)0xffffffff) {
          local_14.Data1 = 0xc;
          cVar1 = HidD_GetAttributes(hObject,&local_14);
          if ((cVar1 != '\0') && (local_14.Data2 == 0x54c)) {
            if (local_14.Data3 < 0xce7) {
              if (local_14.Data3 == 0xce6) {
LAB_00463607:
                iVar4 = 2;
              }
              else {
                if ((local_14.Data3 != 0x5c4) && (local_14.Data3 != 0x9cc)) goto LAB_00463603;
                iVar4 = 1;
              }
            }
            else {
              if (local_14.Data3 == 0xdf2) goto LAB_00463607;
LAB_00463603:
              iVar4 = 0;
            }
            if (iVar4 != 0) {
              local_8c = 0;
              cVar1 = HidD_GetPreparsedData(hObject,&local_8c);
              if ((cVar1 != '\0') && (iVar3 = HidP_GetCaps(local_8c,local_80), iVar3 == 0x110000)) {
                DAT_005cda2c = local_7a;
                DAT_005cda28 = local_7c;
                if (0x80 < local_7c) {
                  DAT_005cda28 = 0x80;
                }
                DAT_005cd9e7 = 0;
                DAT_005cda2a = 0;
                local_81 = '\x01';
                DAT_005a29d8 = hObject;
                DAT_005cda24 = iVar4;
              }
              if (local_8c != 0) {
                HidD_FreePreparsedData(local_8c);
              }
            }
          }
          if (local_81 == '\0') {
            CloseHandle(hObject);
            MemberIndex = MemberIndex + 1;
            goto LAB_00463500;
          }
        }
      }
    }
    MemberIndex = MemberIndex + 1;
    if (local_81 != '\0') {
LAB_004636c4:
      SetupDiDestroyDeviceInfoList(DeviceInfoSet);
      return local_81;
    }
  } while( true );
}

