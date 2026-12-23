
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00440050(undefined4 param_1)

{
  char local_108 [8];
  char local_100 [4];
  char local_fc;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_00595968 == -1) {
switchD_00440071_caseD_0:
    local_100 = (char  [4])s_Text_ENU_dll_00505b54._8_4_;
    local_fc = s_Text_ENU_dll_00505b54[0xc];
    local_108 = (char  [8])s_Text_ENU_dll_00505b54._0_8_;
  }
  else {
    switch(param_1) {
    default:
      goto switchD_00440071_caseD_0;
    case 1:
      local_100 = (char  [4])s_Text_FRA_dll_00505b64._8_4_;
      local_fc = s_Text_FRA_dll_00505b64[0xc];
      local_108 = (char  [8])s_Text_FRA_dll_00505b64._0_8_;
      break;
    case 2:
      local_100 = (char  [4])s_Text_DEU_dll_00505b74._8_4_;
      local_fc = s_Text_DEU_dll_00505b74[0xc];
      local_108 = (char  [8])s_Text_DEU_dll_00505b74._0_8_;
      break;
    case 3:
      local_100 = (char  [4])s_Text_ITA_dll_00505b84._8_4_;
      local_fc = s_Text_ITA_dll_00505b84[0xc];
      local_108 = (char  [8])s_Text_ITA_dll_00505b84._0_8_;
      break;
    case 4:
      local_100 = (char  [4])s_Text_ESP_dll_00505b94._8_4_;
      local_fc = s_Text_ESP_dll_00505b94[0xc];
      local_108 = (char  [8])s_Text_ESP_dll_00505b94._0_8_;
    }
  }
  LoadLibraryA(local_108);
  return;
}

