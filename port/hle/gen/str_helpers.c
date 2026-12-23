/* Explicit code page text transcoding. UTF-8 65001, OEM 437, Windows 1252. Other code pages
   are unsupported until a tested table is supplied; do not silently pass bytes as Unicode. */
#include "str_helpers.h"
static const uint16_t cp437[128]={
0x00C7,0x00FC,0x00E9,0x00E2,0x00E4,0x00E0,0x00E5,0x00E7,0x00EA,0x00EB,0x00E8,0x00EF,0x00EE,0x00EC,0x00C4,0x00C5,
0x00C9,0x00E6,0x00C6,0x00F4,0x00F6,0x00F2,0x00FB,0x00F9,0x00FF,0x00D6,0x00DC,0x00A2,0x00A3,0x00A5,0x20A7,0x0192,
0x00E1,0x00ED,0x00F3,0x00FA,0x00F1,0x00D1,0x00AA,0x00BA,0x00BF,0x2310,0x00AC,0x00BD,0x00BC,0x00A1,0x00AB,0x00BB,
0x2591,0x2592,0x2593,0x2502,0x2524,0x2561,0x2562,0x2556,0x2555,0x2563,0x2551,0x2557,0x255D,0x255C,0x255B,0x2510,
0x2514,0x2534,0x252C,0x251C,0x2500,0x253C,0x255E,0x255F,0x255A,0x2554,0x2569,0x2566,0x2560,0x2550,0x256C,0x2567,
0x2568,0x2564,0x2565,0x2559,0x2558,0x2552,0x2553,0x256B,0x256A,0x2518,0x250C,0x2588,0x2584,0x258C,0x2590,0x2580,
0x03B1,0x00DF,0x0393,0x03C0,0x03A3,0x03C3,0x00B5,0x03C4,0x03A6,0x0398,0x03A9,0x03B4,0x221E,0x03C6,0x03B5,0x2229,
0x2261,0x00B1,0x2265,0x2264,0x2320,0x2321,0x00F7,0x2248,0x00B0,0x2219,0x00B7,0x221A,0x207F,0x00B2,0x25A0,0x00A0};
/* MultiByteToWideChar also maps the five undefined CP1252 octets to C1 controls
   (host differential on this Windows image: 81,8D,8F,90,9D remain same code units). */
static const uint16_t cp1252_80[32]={0x20AC,0x0081,0x201A,0x0192,0x201E,0x2026,0x2020,0x2021,0x02C6,0x2030,0x0160,0x2039,0x0152,0x008D,0x017D,0x008F,
 0x0090,0x2018,0x2019,0x201C,0x201D,0x2022,0x2013,0x2014,0x02DC,0x2122,0x0161,0x203A,0x0153,0x009D,0x017E,0x0178};
/* Returns mapped UCS value, 0 for an undefined C1 slot, or -1 for unsupported code page. */
int hle_ascii_fallback(uint32_t cp,uint32_t w){(void)cp;return w<0x80?w:-1;}
int hle_sb_byte_to_ucs(uint32_t cp,uint8_t c){
    if(c<0x80)return c;
    if(cp==437)return cp437[c-0x80];
    if(cp==1252){if(c<0xA0)return cp1252_80[c-0x80];return c;}
    if(cp==28591||cp==28592||cp==1250||cp==1251)return -1; /* table not implemented */
    return -1;
}
int hle_sb_ucs_to_byte(uint32_t cp,uint32_t wc){if(wc<0x80)return (int)wc;if(cp==1252){for(int i=0;i<32;i++)if(cp1252_80[i]==wc)return 128+i;if(wc>=160&&wc<=255)return (int)wc;}if(cp==437){for(int i=0;i<128;i++)if((uint32_t)cp437[i]==wc)return 128+i;}return -1;}
unsigned hle_utf8_to_utf16_read(const uint8_t *in,int len,uint16_t *out,unsigned cap,int zero){
    unsigned n=0;int i=0;if(len<0)len=0;
    while(i<len){uint32_t c=in[i++];if(c<0x80){}else if((c&0xE0)==0xC0&&i<len&&(in[i]&0xC0)==0x80){c=((c&31)<<6)|(in[i++]&63);if(c<0x80)c=0xFFFD;}else if((c&0xF0)==0xE0&&i+1<len&&(in[i]&0xC0)==0x80&&(in[i+1]&0xC0)==0x80){c=((c&15)<<12)|((in[i]&63)<<6)|(in[i+1]&63);i+=2;if(c<0x800)c=0xFFFD;}else if((c&0xF8)==0xF0&&i+2<len&&(in[i]&0xC0)==0x80&&(in[i+1]&0xC0)==0x80&&(in[i+2]&0xC0)==0x80){c=((c&7)<<18)|((in[i]&63)<<12)|((in[i+1]&63)<<6)|(in[i+2]&63);i+=3;if(c<0x10000||c>0x10FFFF)c=0xFFFD;}else c=0xFFFD;
    if(c>0xFFFF){if(n+1<cap)out[n]=(uint16_t)(0xD800+((c-0x10000)>>10));if(n+1<cap){n++;out[n]=(uint16_t)(0xDC00+((c-0x10000)&1023));n++;}}else if(n<cap)out[n++]=(uint16_t)c;
    }if(out&&zero&&n<cap){out[n]=0;return n+1;}return n;
}
static unsigned utf16_cp(const uint16_t *in,int units,int *i){uint32_t c=in[(*i)++];if(c>=0xD800&&c<=0xDBFF&&*i<units&&in[*i]>=0xDC00&&in[*i]<=0xDFFF)c=0x10000+((c-0xD800)<<10)+(in[(*i)++]-0xDC00);else if(c>=0xD800&&c<=0xDFFF)c=0xFFFD;return c;}
int hle_utf16_to_utf8_write(const uint16_t *in,int units,char *out,unsigned cap,int flags,unsigned *used_default){
    int needed=0;int i=0;uint16_t defchar=0;if(used_default)*used_default=0;
    while(i<units){uint32_t c=utf16_cp(in,units,&i);unsigned char b[4];int n;
    if(c<0x80)n=1,b[0]=(unsigned char)c;else if(c<0x800)n=2,b[0]=0xC0|(c>>6),b[1]=0x80|(c&63);else if(c<0x10000)n=3,b[0]=0xE0|(c>>12),b[1]=0x80|((c>>6)&63),b[2]=0x80|(c&63);else n=4,b[0]=0xF0|(c>>18),b[1]=0x80|((c>>12)&63),b[2]=0x80|((c>>6)&63),b[3]=0x80|(c&63);
    if(out&&(unsigned)needed+n<(flags&0x400?cap:cap)&&(flags&0x400||(unsigned)needed+n<=cap))for(int j=0;j<n;j++)out[needed+j]=(char)b[j];
    needed+=n;}
    if(out&&flags&(0x100|0x400)&&(unsigned)needed<cap)out[needed]=0;
    return needed;
}
/* UTF-16 count for one western/oem byte string incl NUL? Caller adds the terminator. */
unsigned hle_sb_to_utf16(const uint8_t *s,unsigned len,uint32_t cp,uint16_t *out,unsigned cap){unsigned n=0;for(unsigned i=0;i<len;i++){int x=hle_sb_byte_to_ucs(cp,s[i]);if(x>=0&&n<cap)out[n++]=(uint16_t)x;}return n;}
int hle_utf16_to_sb(const uint16_t *s,unsigned units,uint32_t cp,uint8_t *out,unsigned cap,unsigned char dflt,unsigned *used){int n=0;unsigned dummy=0;if(!used)used=&dummy;*used=0;for(unsigned i=0;i<units;i++){uint32_t c=s[i];if(c>=0xD800&&c<=0xDFFF)c=0xFFFD;int b=hle_sb_ucs_to_byte(cp,c);if(b<0)b=dflt,*used+=1;if((unsigned)n<cap)out[n]=(uint8_t)b;n++;}return n;}
