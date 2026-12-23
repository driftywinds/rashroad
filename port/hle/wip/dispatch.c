/* HLE dispatcher. Imports get plain C fixed-argument wrappers; no assembly.
 * The runtime registers the per-import generated entry. This file only routes invocation
 * by namespace to implementations; unimplemented names end in hle_missing. */
#include "api.h"
#include <string.h>
#include <strings.h>
uint32_t rr_api_kernel32(Cpu*c,const char*name,const uint32_t*a,unsigned n);
uint32_t rr_api_advapi32(Cpu*c,const char*name,const uint32_t*a,unsigned n);
uint32_t rr_api_ole32(Cpu*c,const char*name,const uint32_t*a,unsigned n);
uint32_t rr_api_cleanfail(Cpu*c,const char*name,const uint32_t*a,unsigned n);
uint32_t rr_api_unimplemented(Cpu*c,const char*name,const uint32_t*a,unsigned n){hle_missing("unknown",name,a,n);}
uint32_t hle_route_api(Cpu*c,const char*dll,const char*name,const uint32_t*a,unsigned n){
    if(!strcasecmp(dll,"KERNEL32.dll"))return rr_api_kernel32(c,name,a,n);
    if(!strcasecmp(dll,"ADVAPI32.dll"))return rr_api_advapi32(c,name,a,n);
    if(!strcasecmp(dll,"ole32.dll"))return rr_api_ole32(c,name,a,n);
    if(!strcasecmp(dll,"TAPI32.dll")||!strcasecmp(dll,"WSOCK32.dll")||!strcasecmp(dll,"MF.dll")||!strcasecmp(dll,"MFPlat.DLL")||!strcasecmp(dll,"HID.DLL")||!strcasecmp(dll,"SETUPAPI.dll")||!strcasecmp(dll,"COMDLG32.dll")||!strcasecmp(dll,"AWEMAN32.dll")||!strcasecmp(dll,"MSACM32.dll"))return rr_api_cleanfail(c,name,a,n);
    hle_missing(dll,name,a,n);
}
/* COM method forwarding; object's IID is a module hle_com_object() decides after evidence. */
uint32_t hle_dispatch_method(uint32_t value){
    if(value>=HLE_COM_METHOD_BASE+4u&&value<=HLE_COM_METHOD_BASE+0x4000u)return 0;
    return 0;
}
