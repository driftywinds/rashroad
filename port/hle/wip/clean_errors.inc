/* Portable model of documented unavailable imports: never contacts host APIs/services.
 * Strong per-entry adapters require concrete entry arity; unknown ordinals remain abort.
 * Guest stack caller pops stdcall args, EAX HRESULT, LastError only where API defines it. */
static const char *hle_clean_dll_name(const char*dll,const char*name){return(dll&&name)?name:"unknown";}
uint32_t hle_clean_call(const char*dll,const char*name,unsigned nargs){
 if(!dll)hle_missing("unknown",hle_clean_dll_name(dll,name),NULL,0);
 if(!strcasecmp(dll,"TAPI32.dll")){hle_errset(158);return 0x80040154u;/* REGDB_E_CLASSNOTREG */}
 if(!strcasecmp(dll,"WSOCK32.dll")){hle_errset(10047);return 0xffffffffu;/* WSAEAFNOSUPPORT result SOCKET_ERROR = -1 */}
 if(!strcasecmp(dll,"MF.dll")||!strcasecmp(dll,"MFPlat.DLL"))return 0x80004005u;/* E_FAIL */
 if(!strcasecmp(dll,"HID.DLL")||!strcasecmp(dll,"SETUPAPI.dll")||!strcasecmp(dll,"MSACM32.dll")){hle_errset(50);return 0;}
 if(!strcasecmp(dll,"COMDLG32.dll")){hle_errset(1223);return 0;/* ERROR_CANCELLED: no UA */ }
 if(!strcasecmp(dll,"AWEMAN32.dll")){hle_errset(50);return 0;}
 return 0;
}
