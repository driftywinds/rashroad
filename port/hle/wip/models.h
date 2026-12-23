/* Fixed win32 layout fold for guest bytes: use direct rd*/wr* for packed structures. */
#ifndef RR_HLE_MODELS_H
#define RR_HLE_MODELS_H
#include <stdint.h>
#pragma pack(push,1)
typedef struct W16 {uint16_t a;} W16;
#define HLE_STRUCT_READ(p,d) ((GS(p)) ? memcpy(&(d),g_mem+(uint32_t)(p),sizeof(d)) : memset(&(d),0,sizeof(d)))
#define HLE_STRUCT_WRITE(p,d) do {if(GS(p))memcpy(g_mem+(uint32_t)(p),&(d),sizeof(d));} while(0)
typedef struct {int32_t left,top,right,bottom;} xRECT;
typedef struct {int32_t x,y;} xPOINT;
typedef struct {uint32_t dwLowDateTime,dwHighDateTime;} xFILETIME;
typedef struct {uint16_t year,month,dayOfWeek,day,hour,minute,second,milliseconds;} xSYSTEMTIME;
typedef struct {uint32_t dwSize,dwFlags,dwHeight,dwWidth,dwPitch,dwBackBufferCount;} xDDDesc;
#pragma pack(pop)
#endif
