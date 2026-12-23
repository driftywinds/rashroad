/* Host test for HLE string codec, Win32 differential on actual Windows host GDI optional.
 * Never loads the game. This smoke compiles only with Windows host headers. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include "cpu.h"
#include "mem.h"
#include "gen/str_helpers.h"
unsigned hle_sb_to_utf16(const uint8_t *,unsigned,uint32_t,uint16_t *,unsigned);
int hle_utf16_to_sb(const uint16_t *,unsigned,uint32_t,uint8_t *,unsigned,unsigned char,unsigned *);
static int pass, fail;
#define CHECK(x) do{if((x))pass++;else{fail++;printf("FAIL line %d: %s\n",__LINE__,#x);fflush(stdout);}}while(0)
int main(void){
    if(rr_mem_init()!=0)return 2;
    const uint8_t sample[]="Ascii caf\xC3\xA9 \xE2\x82\xAC native";
    WCHAR native[80];uint16_t h[80];int nl=MultiByteToWideChar(CP_UTF8,0,(LPCCH)sample,(int)sizeof sample-1,native,80);
    int hl=(int)hle_utf8_to_utf16_read(sample,(int)sizeof sample-1,h,80,0);
    CHECK(nl==hl);CHECK(memcmp(native,h,(size_t)nl*2)==0);
    WCHAR src[]={L'A',L'\u00E9',L'\u20AC',0xD83D,0xDE00,0};char u[80],o[80];memset(u,0,80);memset(o,0,80);unsigned def=0;
    int nl2=WideCharToMultiByte(CP_UTF8,0,src,-1,u,80,NULL,NULL);
    int hl2=hle_utf16_to_utf8_write((const uint16_t*)src,5,o,80,0,&def);
    CHECK(nl2==hl2+1&&memcmp(u,o,(size_t)nl2)==0);
    const uint8_t bad[]="bad\xE2\x82x";memset(h,0,sizeof h);
    CHECK(hle_utf8_to_utf16_read(bad,7,h,80,0)==7);
    for(int cp=0;cp<=255;cp++){
        char x=(char)(uint8_t)cp;unsigned short host[2]={0},h16[2]={0};
        int n=MultiByteToWideChar(1252,0,&x,1,host,1);
        unsigned m=hle_sb_to_utf16((const uint8_t*)&x,1,1252,h16,1);
        CHECK(n==(int)m);if(n==1 && host[0]!=h16[0])printf("CP1252 input %02X host %04X hle %04X\n",cp,host[0],h16[0]);if(n==1)CHECK(host[0]==h16[0]);
        char back[2]={0},hb[2]={0};int bn=WideCharToMultiByte(1252,0,host,1,back,1,NULL,NULL);unsigned used=0;int hn=hle_utf16_to_sb(h16,1,1252,(uint8_t*)hb,1,'?',&used);
        CHECK(bn==hn);if(bn==1&&!used){if(back[0]!=hb[0])printf("CP1252 reverse %04X host %02X hle %02X\n",host[0],(unsigned char)back[0],hb[0]);CHECK(back[0]==hb[0]);}
    }
    char *p=(char*)g_mem+0x10000;rr_mem_commit(0x10000,0x1000);memcpy(p,"HELLO",6);CHECK(rd32(0x10000)==0x4C4C4548);wr8(0x10005,'!');CHECK(p[5]=='!');
    SetLastError(12345);CHECK(GetLastError()==12345);
    printf("HLE smoke: %d passed, %d failed\n",pass,fail);fflush(stdout);
    rr_mem_shutdown(); return fail?1:0;
}
