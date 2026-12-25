#ifndef UNK_AREAS_H
#define UNK_AREAS_H

#include "unk_stage.h"

/* The areas of the map: one class for each stage overlay, made from Unk09A4F060_0 and named after its table (in BOOT.BIN). Only
 * their constructor, destructor and operator delete are declared here. */
#ifdef __cplusplus
/* table D_089BF608 */
struct Unk089BF608 : public Unk09A4F060_0 {
    Unk089BF608(); /* func_09D63080_stage000 */
    /* func_09D630B8_stage000 */ virtual ~Unk089BF608();
    static void operator delete(void *); /* func_09D63130_stage000 */
};

/* table D_089BF6C4 */
struct Unk089BF6C4 : public Unk09A4F060_0 {
    Unk089BF6C4(); /* func_09D63080_stage001 */
    /* func_09D630B8_stage001 */ virtual ~Unk089BF6C4();
    static void operator delete(void *); /* func_09D63290_stage001 */
};

/* table D_089BF780 */
struct Unk089BF780 : public Unk09A4F060_0 {
    Unk089BF780(); /* func_09D63080_stage002 */
    /* func_09D630B8_stage002 */ virtual ~Unk089BF780();
    static void operator delete(void *); /* func_09D63180_stage002 */
};

/* table D_089BF83C */
struct Unk089BF83C : public Unk09A4F060_0 {
    Unk089BF83C(); /* func_09D63080_stage003 */
    /* func_09D630B8_stage003 */ virtual ~Unk089BF83C();
    static void operator delete(void *); /* func_09D63168_stage003 */
};

/* table D_089BF8F8 */
struct Unk089BF8F8 : public Unk09A4F060_0 {
    Unk089BF8F8(); /* func_09D63080_stage004 */
    /* func_09D630B8_stage004 */ virtual ~Unk089BF8F8();
    static void operator delete(void *); /* func_09D63288_stage004 */
};

/* table D_089BF9B4 */
struct Unk089BF9B4 : public Unk09A4F060_0 {
    Unk089BF9B4(); /* func_09D63080_stage005 */
    /* func_09D630B8_stage005 */ virtual ~Unk089BF9B4();
    static void operator delete(void *); /* func_09D63288_stage005 */
};

/* table D_089BFA70 */
struct Unk089BFA70 : public Unk09A4F060_0 {
    Unk089BFA70(); /* func_09D63080_stage006 */
    /* func_09D630B8_stage006 */ virtual ~Unk089BFA70();
    static void operator delete(void *); /* func_09D63178_stage006 */
};

/* table D_089BFB2C */
struct Unk089BFB2C : public Unk09A4F060_0 {
    Unk089BFB2C(); /* func_09D63080_stage007 */
    /* func_09D630B8_stage007 */ virtual ~Unk089BFB2C();
    static void operator delete(void *); /* func_09D63168_stage007 */
};

/* table D_089BFBE8 */
struct Unk089BFBE8 : public Unk09A4F060_0 {
    Unk089BFBE8(); /* func_09D63080_stage008 */
    /* func_09D630B8_stage008 */ virtual ~Unk089BFBE8();
    static void operator delete(void *); /* func_09D63190_stage008 */
};

/* table D_089BFCA4 */
struct Unk089BFCA4 : public Unk09A4F060_0 {
    Unk089BFCA4(); /* func_09D63080_stage009 */
    /* func_09D630B8_stage009 */ virtual ~Unk089BFCA4();
    static void operator delete(void *); /* func_09D631E8_stage009 */
};

/* table D_089BFD60 */
struct Unk089BFD60 : public Unk09A4F060_0 {
    Unk089BFD60(); /* func_09D63080_stage010 */
    /* func_09D630B8_stage010 */ virtual ~Unk089BFD60();
    static void operator delete(void *); /* func_09D63168_stage010 */
};

/* table D_089BFE1C */
struct Unk089BFE1C : public Unk09A4F060_0 {
    Unk089BFE1C(); /* func_09D63080_stage011 */
    /* func_09D630B8_stage011 */ virtual ~Unk089BFE1C();
    static void operator delete(void *); /* func_09D63190_stage011 */
};

/* table D_089BFED8 */
struct Unk089BFED8 : public Unk09A4F060_0 {
    Unk089BFED8(); /* func_09D63080_stage012 */
    /* func_09D630B8_stage012 */ virtual ~Unk089BFED8();
    static void operator delete(void *); /* func_09D631B8_stage012 */
};

/* table D_089BFF94 */
struct Unk089BFF94 : public Unk09A4F060_0 {
    Unk089BFF94(); /* func_09D63080_stage013 */
    /* func_09D630B8_stage013 */ virtual ~Unk089BFF94();
    static void operator delete(void *); /* func_09D633B8_stage013 */
};

/* table D_089C0050 */
struct Unk089C0050 : public Unk09A4F060_0 {
    Unk089C0050(); /* func_09D63080_stage014 */
    /* func_09D630B8_stage014 */ virtual ~Unk089C0050();
    static void operator delete(void *); /* func_09D63178_stage014 */
};

/* table D_089C010C */
struct Unk089C010C : public Unk09A4F060_0 {
    Unk089C010C(); /* func_09D63080_stage015 */
    /* func_09D630B8_stage015 */ virtual ~Unk089C010C();
    static void operator delete(void *); /* func_09D63130_stage015 */
};

/* table D_089C01C8 */
struct Unk089C01C8 : public Unk09A4F060_0 {
    Unk089C01C8(); /* func_09D63080_stage016 */
    /* func_09D630B8_stage016 */ virtual ~Unk089C01C8();
    static void operator delete(void *); /* func_09D631F8_stage016 */
};

/* table D_089C0284 */
struct Unk089C0284 : public Unk09A4F060_0 {
    Unk089C0284(); /* func_09D63080_stage017 */
    /* func_09D630B8_stage017 */ virtual ~Unk089C0284();
    static void operator delete(void *); /* func_09D63130_stage017 */
};

/* table D_089C0340 */
struct Unk089C0340 : public Unk09A4F060_0 {
    Unk089C0340(); /* func_09D63080_stage018 */
    /* func_09D630B8_stage018 */ virtual ~Unk089C0340();
    static void operator delete(void *); /* func_09D63168_stage018 */
};

/* table D_089C03FC */
struct Unk089C03FC : public Unk09A4F060_0 {
    Unk089C03FC(); /* func_09D63080_stage019 */
    /* func_09D630B8_stage019 */ virtual ~Unk089C03FC();
    static void operator delete(void *); /* func_09D631E0_stage019 */
};

/* table D_089C04B8 */
struct Unk089C04B8 : public Unk09A4F060_0 {
    Unk089C04B8(); /* func_09D63080_stage020 */
    /* func_09D630B8_stage020 */ virtual ~Unk089C04B8();
    static void operator delete(void *); /* func_09D63160_stage020 */
};

/* table D_089C0574 */
struct Unk089C0574 : public Unk09A4F060_0 {
    Unk089C0574(); /* func_09D63080_stage021 */
    /* func_09D630B8_stage021 */ virtual ~Unk089C0574();
    static void operator delete(void *); /* func_09D633A0_stage021 */
};

/* table D_089C0630 */
struct Unk089C0630 : public Unk09A4F060_0 {
    Unk089C0630(); /* func_09D63080_stage022 */
    /* func_09D630B8_stage022 */ virtual ~Unk089C0630();
    static void operator delete(void *); /* func_09D631A8_stage022 */
};

/* table D_089C06EC */
struct Unk089C06EC : public Unk09A4F060_0 {
    Unk089C06EC(); /* func_09D63080_stage023 */
    /* func_09D630B8_stage023 */ virtual ~Unk089C06EC();
    static void operator delete(void *); /* func_09D63200_stage023 */
};

/* table D_089C07A8 */
struct Unk089C07A8 : public Unk09A4F060_0 {
    Unk089C07A8(); /* func_09D63080_stage024 */
    /* func_09D630B8_stage024 */ virtual ~Unk089C07A8();
    static void operator delete(void *); /* func_09D63168_stage024 */
};

/* table D_089C0864 */
struct Unk089C0864 : public Unk09A4F060_0 {
    Unk089C0864(); /* func_09D63080_stage025 */
    /* func_09D630B8_stage025 */ virtual ~Unk089C0864();
    static void operator delete(void *); /* func_09D631A8_stage025 */
};

/* table D_089C0920 */
struct Unk089C0920 : public Unk09A4F060_0 {
    Unk089C0920(); /* func_09D63080_stage026 */
    /* func_09D630B8_stage026 */ virtual ~Unk089C0920();
    static void operator delete(void *); /* func_09D63198_stage026 */
};

/* table D_089C09DC */
struct Unk089C09DC : public Unk09A4F060_0 {
    Unk089C09DC(); /* func_09D63080_stage027 */
    /* func_09D630B8_stage027 */ virtual ~Unk089C09DC();
    static void operator delete(void *); /* func_09D63168_stage027 */
};

/* table D_089C0A98 */
struct Unk089C0A98 : public Unk09A4F060_0 {
    Unk089C0A98(); /* func_09D63080_stage028 */
    /* func_09D630B8_stage028 */ virtual ~Unk089C0A98();
    static void operator delete(void *); /* func_09D63220_stage028 */
};

/* table D_089C0B54 */
struct Unk089C0B54 : public Unk09A4F060_0 {
    Unk089C0B54(); /* func_09D63080_stage029 */
    /* func_09D630B8_stage029 */ virtual ~Unk089C0B54();
    static void operator delete(void *); /* func_09D631E8_stage029 */
};

/* table D_089C0C10 */
struct Unk089C0C10 : public Unk09A4F060_0 {
    Unk089C0C10(); /* func_09D63080_stage030 */
    /* func_09D630B8_stage030 */ virtual ~Unk089C0C10();
    static void operator delete(void *); /* func_09D63190_stage030 */
};

/* table D_089C0CCC */
struct Unk089C0CCC : public Unk09A4F060_0 {
    Unk089C0CCC(); /* func_09D63080_stage031 */
    /* func_09D630B8_stage031 */ virtual ~Unk089C0CCC();
    static void operator delete(void *); /* func_09D63168_stage031 */
};

/* table D_089C0D88 */
struct Unk089C0D88 : public Unk09A4F060_0 {
    Unk089C0D88(); /* func_09D63080_stage032 */
    /* func_09D630B8_stage032 */ virtual ~Unk089C0D88();
    static void operator delete(void *); /* func_09D631B8_stage032 */
};

/* table D_089C0E44 */
struct Unk089C0E44 : public Unk09A4F060_0 {
    Unk089C0E44(); /* func_09D63080_stage033 */
    /* func_09D630B8_stage033 */ virtual ~Unk089C0E44();
    static void operator delete(void *); /* func_09D63180_stage033 */
};

/* table D_089C0F00 */
struct Unk089C0F00 : public Unk09A4F060_0 {
    Unk089C0F00(); /* func_09D63080_stage034 */
    /* func_09D630B8_stage034 */ virtual ~Unk089C0F00();
    static void operator delete(void *); /* func_09D631A0_stage034 */
};

/* table D_089C0FBC */
struct Unk089C0FBC : public Unk09A4F060_0 {
    Unk089C0FBC(); /* func_09D63080_stage035 */
    /* func_09D630B8_stage035 */ virtual ~Unk089C0FBC();
    static void operator delete(void *); /* func_09D63178_stage035 */
};

/* table D_089C1078 */
struct Unk089C1078 : public Unk09A4F060_0 {
    Unk089C1078(); /* func_09D63080_stage036 */
    /* func_09D630B8_stage036 */ virtual ~Unk089C1078();
    static void operator delete(void *); /* func_09D63250_stage036 */
};

/* table D_089C1134 */
struct Unk089C1134 : public Unk09A4F060_0 {
    Unk089C1134(); /* func_09D63080_stage037 */
    /* func_09D630B8_stage037 */ virtual ~Unk089C1134();
    static void operator delete(void *); /* func_09D63178_stage037 */
};

/* table D_089C11F0 */
struct Unk089C11F0 : public Unk09A4F060_0 {
    Unk089C11F0(); /* func_09D63080_stage038 */
    /* func_09D630B8_stage038 */ virtual ~Unk089C11F0();
    static void operator delete(void *); /* func_09D63168_stage038 */
};

/* table D_089C12AC */
struct Unk089C12AC : public Unk09A4F060_0 {
    Unk089C12AC(); /* func_09D63080_stage039 */
    /* func_09D630B8_stage039 */ virtual ~Unk089C12AC();
    static void operator delete(void *); /* func_09D63178_stage039 */
};

/* table D_089C1368 */
struct Unk089C1368 : public Unk09A4F060_0 {
    Unk089C1368(); /* func_09D63080_stage040 */
    /* func_09D630B8_stage040 */ virtual ~Unk089C1368();
    static void operator delete(void *); /* func_09D63178_stage040 */
};

/* table D_089C1424 */
struct Unk089C1424 : public Unk09A4F060_0 {
    Unk089C1424(); /* func_09D63080_stage041 */
    /* func_09D630B8_stage041 */ virtual ~Unk089C1424();
    static void operator delete(void *); /* func_09D631F0_stage041 */
};

/* table D_089C14E0 */
struct Unk089C14E0 : public Unk09A4F060_0 {
    Unk089C14E0(); /* func_09D63080_stage042 */
    /* func_09D630B8_stage042 */ virtual ~Unk089C14E0();
    static void operator delete(void *); /* func_09D63470_stage042 */
};

/* table D_089C159C */
struct Unk089C159C : public Unk09A4F060_0 {
    Unk089C159C(); /* func_09D63080_stage043 */
    /* func_09D630B8_stage043 */ virtual ~Unk089C159C();
    static void operator delete(void *); /* func_09D63168_stage043 */
};

/* table D_089C1658 */
struct Unk089C1658 : public Unk09A4F060_0 {
    Unk089C1658(); /* func_09D63080_stage044 */
    /* func_09D630B8_stage044 */ virtual ~Unk089C1658();
    static void operator delete(void *); /* func_09D63190_stage044 */
};

/* table D_089C1714 */
struct Unk089C1714 : public Unk09A4F060_0 {
    Unk089C1714(); /* func_09D63080_stage045 */
    /* func_09D630B8_stage045 */ virtual ~Unk089C1714();
    static void operator delete(void *); /* func_09D63168_stage045 */
};

/* table D_089C17D0 */
struct Unk089C17D0 : public Unk09A4F060_0 {
    Unk089C17D0(); /* func_09D63080_stage046 */
    /* func_09D630B8_stage046 */ virtual ~Unk089C17D0();
    static void operator delete(void *); /* func_09D633C8_stage046 */
};

/* table D_089C188C */
struct Unk089C188C : public Unk09A4F060_0 {
    Unk089C188C(); /* func_09D63080_stage047 */
    /* func_09D630B8_stage047 */ virtual ~Unk089C188C();
    static void operator delete(void *); /* func_09D63190_stage047 */
};

/* table D_089C1948 */
struct Unk089C1948 : public Unk09A4F060_0 {
    Unk089C1948(); /* func_09D63080_stage048 */
    /* func_09D630B8_stage048 */ virtual ~Unk089C1948();
    static void operator delete(void *); /* func_09D63238_stage048 */
};

/* table D_089C1A04 */
struct Unk089C1A04 : public Unk09A4F060_0 {
    Unk089C1A04(); /* func_09D63080_stage049 */
    /* func_09D630B8_stage049 */ virtual ~Unk089C1A04();
    static void operator delete(void *); /* func_09D63180_stage049 */
};

/* table D_089C1AC0 */
struct Unk089C1AC0 : public Unk09A4F060_0 {
    Unk089C1AC0(); /* func_09D63080_stage050 */
    /* func_09D630B8_stage050 */ virtual ~Unk089C1AC0();
    static void operator delete(void *); /* func_09D63220_stage050 */
};

/* table D_089C1B7C */
struct Unk089C1B7C : public Unk09A4F060_0 {
    Unk089C1B7C(); /* func_09D63080_stage051 */
    /* func_09D630B8_stage051 */ virtual ~Unk089C1B7C();
    static void operator delete(void *); /* func_09D63218_stage051 */
};

/* table D_089C1C38 */
struct Unk089C1C38 : public Unk09A4F060_0 {
    Unk089C1C38(); /* func_09D63080_stage052 */
    /* func_09D630B8_stage052 */ virtual ~Unk089C1C38();
    static void operator delete(void *); /* func_09D631F8_stage052 */
};

/* table D_089C1CF4 */
struct Unk089C1CF4 : public Unk09A4F060_0 {
    Unk089C1CF4(); /* func_09D63080_stage053 */
    /* func_09D630B8_stage053 */ virtual ~Unk089C1CF4();
    static void operator delete(void *); /* func_09D63168_stage053 */
};

/* table D_089C1DB0 */
struct Unk089C1DB0 : public Unk09A4F060_0 {
    Unk089C1DB0(); /* func_09D63080_stage054 */
    /* func_09D630B8_stage054 */ virtual ~Unk089C1DB0();
    static void operator delete(void *); /* func_09D63168_stage054 */
};

/* table D_089C1E6C */
struct Unk089C1E6C : public Unk09A4F060_0 {
    Unk089C1E6C(); /* func_09D63080_stage055 */
    /* func_09D630B8_stage055 */ virtual ~Unk089C1E6C();
    static void operator delete(void *); /* func_09D63168_stage055 */
};

/* table D_089C1F28 */
struct Unk089C1F28 : public Unk09A4F060_0 {
    Unk089C1F28(); /* func_09D63080_stage056 */
    /* func_09D630B8_stage056 */ virtual ~Unk089C1F28();
    static void operator delete(void *); /* func_09D63180_stage056 */
};

/* table D_089C1FE4 */
struct Unk089C1FE4 : public Unk09A4F060_0 {
    Unk089C1FE4(); /* func_09D63080_stage057 */
    /* func_09D630B8_stage057 */ virtual ~Unk089C1FE4();
    static void operator delete(void *); /* func_09D631A8_stage057 */
};

/* table D_089C20A0 */
struct Unk089C20A0 : public Unk09A4F060_0 {
    Unk089C20A0(); /* func_09D63080_stage058 */
    /* func_09D630B8_stage058 */ virtual ~Unk089C20A0();
    static void operator delete(void *); /* func_09D63248_stage058 */
};

/* table D_089C215C */
struct Unk089C215C : public Unk09A4F060_0 {
    Unk089C215C(); /* func_09D63080_stage059 */
    /* func_09D630B8_stage059 */ virtual ~Unk089C215C();
    static void operator delete(void *); /* func_09D63168_stage059 */
};

/* table D_089C2218 */
struct Unk089C2218 : public Unk09A4F060_0 {
    Unk089C2218(); /* func_09D63080_stage060 */
    /* func_09D630B8_stage060 */ virtual ~Unk089C2218();
    static void operator delete(void *); /* func_09D63168_stage060 */
};

/* table D_089C22D4 */
struct Unk089C22D4 : public Unk09A4F060_0 {
    Unk089C22D4(); /* func_09D63080_stage061 */
    /* func_09D630B8_stage061 */ virtual ~Unk089C22D4();
    static void operator delete(void *); /* func_09D63168_stage061 */
};

/* table D_089C2390 */
struct Unk089C2390 : public Unk09A4F060_0 {
    Unk089C2390(); /* func_09D63080_stage062 */
    /* func_09D630B8_stage062 */ virtual ~Unk089C2390();
    static void operator delete(void *); /* func_09D63190_stage062 */
};

/* table D_089C244C */
struct Unk089C244C : public Unk09A4F060_0 {
    Unk089C244C(); /* func_09D63080_stage063 */
    /* func_09D630B8_stage063 */ virtual ~Unk089C244C();
    static void operator delete(void *); /* func_09D63190_stage063 */
};

/* table D_089C2508 */
struct Unk089C2508 : public Unk09A4F060_0 {
    Unk089C2508(); /* func_09D63080_stage064 */
    /* func_09D630B8_stage064 */ virtual ~Unk089C2508();
    static void operator delete(void *); /* func_09D631D0_stage064 */
};

/* table D_089C25C4 */
struct Unk089C25C4 : public Unk09A4F060_0 {
    Unk089C25C4(); /* func_09D63080_stage065 */
    /* func_09D630B8_stage065 */ virtual ~Unk089C25C4();
    static void operator delete(void *); /* func_09D63218_stage065 */
};

/* table D_089C2680 */
struct Unk089C2680 : public Unk09A4F060_0 {
    Unk089C2680(); /* func_09D63080_stage066 */
    /* func_09D630B8_stage066 */ virtual ~Unk089C2680();
    static void operator delete(void *); /* func_09D63258_stage066 */
};

/* table D_089C273C */
struct Unk089C273C : public Unk09A4F060_0 {
    Unk089C273C(); /* func_09D63080_stage067 */
    /* func_09D630B8_stage067 */ virtual ~Unk089C273C();
    static void operator delete(void *); /* func_09D63218_stage067 */
};

/* table D_089C27F8 */
struct Unk089C27F8 : public Unk09A4F060_0 {
    Unk089C27F8(); /* func_09D63080_stage068 */
    /* func_09D630B8_stage068 */ virtual ~Unk089C27F8();
    static void operator delete(void *); /* func_09D63208_stage068 */
};

/* table D_089C28B4 */
struct Unk089C28B4 : public Unk09A4F060_0 {
    Unk089C28B4(); /* func_09D63080_stage069 */
    /* func_09D630B8_stage069 */ virtual ~Unk089C28B4();
    static void operator delete(void *); /* func_09D631A0_stage069 */
};

/* table D_089C2970 */
struct Unk089C2970 : public Unk09A4F060_0 {
    Unk089C2970(); /* func_09D63080_stage070 */
    /* func_09D630B8_stage070 */ virtual ~Unk089C2970();
    static void operator delete(void *); /* func_09D63180_stage070 */
};

/* table D_089C2A2C */
struct Unk089C2A2C : public Unk09A4F060_0 {
    Unk089C2A2C(); /* func_09D63080_stage071 */
    /* func_09D630B8_stage071 */ virtual ~Unk089C2A2C();
    static void operator delete(void *); /* func_09D631C0_stage071 */
};

/* table D_089C2AE8 */
struct Unk089C2AE8 : public Unk09A4F060_0 {
    Unk089C2AE8(); /* func_09D63080_stage072 */
    /* func_09D630B8_stage072 */ virtual ~Unk089C2AE8();
    static void operator delete(void *); /* func_09D63218_stage072 */
};

/* table D_089C2BA4 */
struct Unk089C2BA4 : public Unk09A4F060_0 {
    Unk089C2BA4(); /* func_09D63080_stage073 */
    /* func_09D630B8_stage073 */ virtual ~Unk089C2BA4();
    static void operator delete(void *); /* func_09D63178_stage073 */
};

/* table D_089C2C60 */
struct Unk089C2C60 : public Unk09A4F060_0 {
    Unk089C2C60(); /* func_09D63080_stage074 */
    /* func_09D630B8_stage074 */ virtual ~Unk089C2C60();
    static void operator delete(void *); /* func_09D63168_stage074 */
};

/* table D_089C2D1C */
struct Unk089C2D1C : public Unk09A4F060_0 {
    Unk089C2D1C(); /* func_09D63080_stage075 */
    /* func_09D630B8_stage075 */ virtual ~Unk089C2D1C();
    static void operator delete(void *); /* func_09D631C0_stage075 */
};

/* table D_089C2DD8 */
struct Unk089C2DD8 : public Unk09A4F060_0 {
    Unk089C2DD8(); /* func_09D63080_stage076 */
    /* func_09D630B8_stage076 */ virtual ~Unk089C2DD8();
    static void operator delete(void *); /* func_09D63130_stage076 */
};

/* table D_089C2E94 */
struct Unk089C2E94 : public Unk09A4F060_0 {
    Unk089C2E94(); /* func_09D63080_stage077 */
    /* func_09D630B8_stage077 */ virtual ~Unk089C2E94();
    static void operator delete(void *); /* func_09D63130_stage077 */
};

/* table D_089C2F50 */
struct Unk089C2F50 : public Unk09A4F060_0 {
    Unk089C2F50(); /* func_09D63080_stage078 */
    /* func_09D630B8_stage078 */ virtual ~Unk089C2F50();
    static void operator delete(void *); /* func_09D63178_stage078 */
};

/* table D_089C300C */
struct Unk089C300C : public Unk09A4F060_0 {
    Unk089C300C(); /* func_09D63080_stage079 */
    /* func_09D630B8_stage079 */ virtual ~Unk089C300C();
    static void operator delete(void *); /* func_09D63178_stage079 */
};

/* table D_089C30C8 */
struct Unk089C30C8 : public Unk09A4F060_0 {
    Unk089C30C8(); /* func_09D63080_stage080 */
    /* func_09D630C8_stage080 */ virtual ~Unk089C30C8();
    static void operator delete(void *); /* func_09D631A0_stage080 */
};

/* table D_089C3184 */
struct Unk089C3184 : public Unk09A4F060_0 {
    Unk089C3184(); /* func_09D63080_stage081 */
    /* func_09D630B8_stage081 */ virtual ~Unk089C3184();
    static void operator delete(void *); /* func_09D63190_stage081 */
};

/* table D_089C3240 */
struct Unk089C3240 : public Unk09A4F060_0 {
    Unk089C3240(); /* func_09D63080_stage082 */
    /* func_09D630B8_stage082 */ virtual ~Unk089C3240();
    static void operator delete(void *); /* func_09D63508_stage082 */
};

/* table D_089C32FC */
struct Unk089C32FC : public Unk09A4F060_0 {
    Unk089C32FC(); /* func_09D63080_stage083 */
    /* func_09D630B8_stage083 */ virtual ~Unk089C32FC();
    static void operator delete(void *); /* func_09D63130_stage083 */
};

/* table D_089C33B8 */
struct Unk089C33B8 : public Unk09A4F060_0 {
    Unk089C33B8(); /* func_09D63080_stage084 */
    /* func_09D630B8_stage084 */ virtual ~Unk089C33B8();
    static void operator delete(void *); /* func_09D63130_stage084 */
};

/* table D_089C3474 */
struct Unk089C3474 : public Unk09A4F060_0 {
    Unk089C3474(); /* func_09D63080_stage085 */
    /* func_09D630B8_stage085 */ virtual ~Unk089C3474();
    static void operator delete(void *); /* func_09D632F0_stage085 */
};

/* table D_089C3530 */
struct Unk089C3530 : public Unk09A4F060_0 {
    Unk089C3530(); /* func_09D63080_stage086 */
    /* func_09D630B8_stage086 */ virtual ~Unk089C3530();
    static void operator delete(void *); /* func_09D63130_stage086 */
};

/* table D_089C35EC */
struct Unk089C35EC : public Unk09A4F060_0 {
    Unk089C35EC(); /* func_09D63080_stage087 */
    /* func_09D630B8_stage087 */ virtual ~Unk089C35EC();
    static void operator delete(void *); /* func_09D63130_stage087 */
};

/* table D_089C36A8 */
struct Unk089C36A8 : public Unk09A4F060_0 {
    Unk089C36A8(); /* func_09D63080_stage088 */
    /* func_09D630B8_stage088 */ virtual ~Unk089C36A8();
    static void operator delete(void *); /* func_09D63140_stage088 */
};

/* table D_089C3764 */
struct Unk089C3764 : public Unk09A4F060_0 {
    Unk089C3764(); /* func_09D63080_stage089 */
    /* func_09D630B8_stage089 */ virtual ~Unk089C3764();
    static void operator delete(void *); /* func_09D63208_stage089 */
};

/* table D_089C3820 */
struct Unk089C3820 : public Unk09A4F060_0 {
    Unk089C3820(); /* func_09D63080_stage090 */
    /* func_09D630B8_stage090 */ virtual ~Unk089C3820();
    static void operator delete(void *); /* func_09D631B8_stage090 */
};

/* table D_089C38DC */
struct Unk089C38DC : public Unk09A4F060_0 {
    Unk089C38DC(); /* func_09D63080_stage091 */
    /* func_09D630B8_stage091 */ virtual ~Unk089C38DC();
    static void operator delete(void *); /* func_09D63218_stage091 */
};

/* table D_089C3998 */
struct Unk089C3998 : public Unk09A4F060_0 {
    Unk089C3998(); /* func_09D63080_stage092 */
    /* func_09D630B8_stage092 */ virtual ~Unk089C3998();
    static void operator delete(void *); /* func_09D63168_stage092 */
};

/* table D_089C3A54 */
struct Unk089C3A54 : public Unk09A4F060_0 {
    Unk089C3A54(); /* func_09D63080_stage093 */
    /* func_09D630B8_stage093 */ virtual ~Unk089C3A54();
    static void operator delete(void *); /* func_09D63130_stage093 */
};

/* table D_089C3B10 */
struct Unk089C3B10 : public Unk09A4F060_0 {
    Unk089C3B10(); /* func_09D63080_stage094 */
    /* func_09D630B8_stage094 */ virtual ~Unk089C3B10();
    static void operator delete(void *); /* func_09D63190_stage094 */
};

/* table D_089C3BCC */
struct Unk089C3BCC : public Unk09A4F060_0 {
    Unk089C3BCC(); /* func_09D63080_stage095 */
    /* func_09D630B8_stage095 */ virtual ~Unk089C3BCC();
    static void operator delete(void *); /* func_09D63130_stage095 */
};

/* table D_089C3C88 */
struct Unk089C3C88 : public Unk09A4F060_0 {
    Unk089C3C88(); /* func_09D63080_stage096 */
    /* func_09D630B8_stage096 */ virtual ~Unk089C3C88();
    static void operator delete(void *); /* func_09D63190_stage096 */
};

/* table D_089C3D44 */
struct Unk089C3D44 : public Unk09A4F060_0 {
    Unk089C3D44(); /* func_09D63080_stage097 */
    /* func_09D630B8_stage097 */ virtual ~Unk089C3D44();
    static void operator delete(void *); /* func_09D63298_stage097 */
};

/* table D_089C3E00 */
struct Unk089C3E00 : public Unk09A4F060_0 {
    Unk089C3E00(); /* func_09D63080_stage098 */
    /* func_09D630B8_stage098 */ virtual ~Unk089C3E00();
    static void operator delete(void *); /* func_09D63130_stage098 */
};

/* table D_089C3EBC */
struct Unk089C3EBC : public Unk09A4F060_0 {
    Unk089C3EBC(); /* func_09D63080_stage099 */
    /* func_09D630B8_stage099 */ virtual ~Unk089C3EBC();
    static void operator delete(void *); /* func_09D63248_stage099 */
};

/* table D_089C3F78 */
struct Unk089C3F78 : public Unk09A4F060_0 {
    Unk089C3F78(); /* func_09D63080_stage100 */
    /* func_09D630B8_stage100 */ virtual ~Unk089C3F78();
    static void operator delete(void *); /* func_09D63190_stage100 */
};

/* table D_089C4034 */
struct Unk089C4034 : public Unk09A4F060_0 {
    Unk089C4034(); /* func_09D63080_stage101 */
    /* func_09D630B8_stage101 */ virtual ~Unk089C4034();
    static void operator delete(void *); /* func_09D63168_stage101 */
};

/* table D_089C40F0 */
struct Unk089C40F0 : public Unk09A4F060_0 {
    Unk089C40F0(); /* func_09D63080_stage102 */
    /* func_09D630B8_stage102 */ virtual ~Unk089C40F0();
    static void operator delete(void *); /* func_09D63130_stage102 */
};

/* table D_089C41AC */
struct Unk089C41AC : public Unk09A4F060_0 {
    Unk089C41AC(); /* func_09D63080_stage103 */
    /* func_09D630B8_stage103 */ virtual ~Unk089C41AC();
    static void operator delete(void *); /* func_09D63190_stage103 */
};

/* table D_089C4268 */
struct Unk089C4268 : public Unk09A4F060_0 {
    Unk089C4268(); /* func_09D63080_stage104 */
    /* func_09D630B8_stage104 */ virtual ~Unk089C4268();
    static void operator delete(void *); /* func_09D63130_stage104 */
};

/* table D_089C4324 */
struct Unk089C4324 : public Unk09A4F060_0 {
    Unk089C4324(); /* func_09D63080_stage105 */
    /* func_09D630B8_stage105 */ virtual ~Unk089C4324();
    static void operator delete(void *); /* func_09D63278_stage105 */
};

/* table D_089C43E0 */
struct Unk089C43E0 : public Unk09A4F060_0 {
    Unk089C43E0(); /* func_09D63080_stage106 */
    /* func_09D630B8_stage106 */ virtual ~Unk089C43E0();
    static void operator delete(void *); /* func_09D632D0_stage106 */
};

/* table D_089C449C */
struct Unk089C449C : public Unk09A4F060_0 {
    Unk089C449C(); /* func_09D63080_stage107 */
    /* func_09D630B8_stage107 */ virtual ~Unk089C449C();
    static void operator delete(void *); /* func_09D63130_stage107 */
};

/* table D_089C4558 */
struct Unk089C4558 : public Unk09A4F060_0 {
    Unk089C4558(); /* func_09D63080_stage108 */
    /* func_09D630B8_stage108 */ virtual ~Unk089C4558();
    static void operator delete(void *); /* func_09D63248_stage108 */
};

/* table D_089C4614 */
struct Unk089C4614 : public Unk09A4F060_0 {
    Unk089C4614(); /* func_09D63080_stage109 */
    /* func_09D630B8_stage109 */ virtual ~Unk089C4614();
    static void operator delete(void *); /* func_09D63218_stage109 */
};

/* table D_089C46D0 */
struct Unk089C46D0 : public Unk09A4F060_0 {
    Unk089C46D0(); /* func_09D63080_stage110 */
    /* func_09D630B8_stage110 */ virtual ~Unk089C46D0();
    static void operator delete(void *); /* func_09D63298_stage110 */
};

/* table D_089C478C */
struct Unk089C478C : public Unk09A4F060_0 {
    Unk089C478C(); /* func_09D63080_stage111 */
    /* func_09D630B8_stage111 */ virtual ~Unk089C478C();
    static void operator delete(void *); /* func_09D63180_stage111 */
};

/* table D_089C4848 */
struct Unk089C4848 : public Unk09A4F060_0 {
    Unk089C4848(); /* func_09D63080_stage112 */
    /* func_09D630B8_stage112 */ virtual ~Unk089C4848();
    static void operator delete(void *); /* func_09D63168_stage112 */
};

/* table D_089C4904 */
struct Unk089C4904 : public Unk09A4F060_0 {
    Unk089C4904(); /* func_09D63080_stage113 */
    /* func_09D630B8_stage113 */ virtual ~Unk089C4904();
    static void operator delete(void *); /* func_09D632E0_stage113 */
};

/* table D_089C49C0 */
struct Unk089C49C0 : public Unk09A4F060_0 {
    Unk089C49C0(); /* func_09D63080_stage114 */
    /* func_09D630B8_stage114 */ virtual ~Unk089C49C0();
    static void operator delete(void *); /* func_09D63288_stage114 */
};

/* table D_089C4A7C */
struct Unk089C4A7C : public Unk09A4F060_0 {
    Unk089C4A7C(); /* func_09D63080_stage115 */
    /* func_09D630B8_stage115 */ virtual ~Unk089C4A7C();
    static void operator delete(void *); /* func_09D63168_stage115 */
};

/* table D_089C4B38 */
struct Unk089C4B38 : public Unk09A4F060_0 {
    Unk089C4B38(); /* func_09D63080_stage116 */
    /* func_09D630B8_stage116 */ virtual ~Unk089C4B38();
    static void operator delete(void *); /* func_09D631D0_stage116 */
};

/* table D_089C4BF4 */
struct Unk089C4BF4 : public Unk09A4F060_0 {
    Unk089C4BF4(); /* func_09D63080_stage117 */
    /* func_09D630B8_stage117 */ virtual ~Unk089C4BF4();
    static void operator delete(void *); /* func_09D631D8_stage117 */
};

/* table D_089C4CB0 */
struct Unk089C4CB0 : public Unk09A4F060_0 {
    Unk089C4CB0(); /* func_09D63080_stage118 */
    /* func_09D630B8_stage118 */ virtual ~Unk089C4CB0();
    static void operator delete(void *); /* func_09D63200_stage118 */
};

/* table D_089C4D6C */
struct Unk089C4D6C : public Unk09A4F060_0 {
    Unk089C4D6C(); /* func_09D63080_stage119 */
    /* func_09D630B8_stage119 */ virtual ~Unk089C4D6C();
    static void operator delete(void *); /* func_09D63198_stage119 */
};

/* table D_089C4E28 */
struct Unk089C4E28 : public Unk09A4F060_0 {
    Unk089C4E28(); /* func_09D63080_stage120 */
    /* func_09D630B8_stage120 */ virtual ~Unk089C4E28();
    static void operator delete(void *); /* func_09D63288_stage120 */
};

/* table D_089C4EE4 */
struct Unk089C4EE4 : public Unk09A4F060_0 {
    Unk089C4EE4(); /* func_09D63080_stage121 */
    /* func_09D630B8_stage121 */ virtual ~Unk089C4EE4();
    static void operator delete(void *); /* func_09D63238_stage121 */
};

/* table D_089C4FA0 */
struct Unk089C4FA0 : public Unk09A4F060_0 {
    Unk089C4FA0(); /* func_09D63080_stage122 */
    /* func_09D630B8_stage122 */ virtual ~Unk089C4FA0();
    static void operator delete(void *); /* func_09D63200_stage122 */
};

/* table D_089C505C */
struct Unk089C505C : public Unk09A4F060_0 {
    Unk089C505C(); /* func_09D63080_stage123 */
    /* func_09D630B8_stage123 */ virtual ~Unk089C505C();
    static void operator delete(void *); /* func_09D63130_stage123 */
};

/* table D_089C5118 */
struct Unk089C5118 : public Unk09A4F060_0 {
    Unk089C5118(); /* func_09D63080_stage124 */
    /* func_09D630B8_stage124 */ virtual ~Unk089C5118();
    static void operator delete(void *); /* func_09D631C0_stage124 */
};

/* table D_089C51D4 */
struct Unk089C51D4 : public Unk09A4F060_0 {
    Unk089C51D4(); /* func_09D63080_stage125 */
    /* func_09D630B8_stage125 */ virtual ~Unk089C51D4();
    static void operator delete(void *); /* func_09D63130_stage125 */
};

/* table D_089C5290 */
struct Unk089C5290 : public Unk09A4F060_0 {
    Unk089C5290(); /* func_09D63080_stage126 */
    /* func_09D630B8_stage126 */ virtual ~Unk089C5290();
    static void operator delete(void *); /* func_09D63130_stage126 */
};

/* table D_089C534C */
struct Unk089C534C : public Unk09A4F060_0 {
    Unk089C534C(); /* func_09D63080_stage127 */
    /* func_09D630B8_stage127 */ virtual ~Unk089C534C();
    static void operator delete(void *); /* func_09D63190_stage127 */
};

/* table D_089C5408 */
struct Unk089C5408 : public Unk09A4F060_0 {
    Unk089C5408(); /* func_09D63080_stage128 */
    /* func_09D630B8_stage128 */ virtual ~Unk089C5408();
    static void operator delete(void *); /* func_09D63208_stage128 */
};

/* table D_089C54C4 */
struct Unk089C54C4 : public Unk09A4F060_0 {
    Unk089C54C4(); /* func_09D63080_stage129 */
    /* func_09D630B8_stage129 */ virtual ~Unk089C54C4();
    static void operator delete(void *); /* func_09D63208_stage129 */
};

/* table D_089C5580 */
struct Unk089C5580 : public Unk09A4F060_0 {
    Unk089C5580(); /* func_09D63080_stage130 */
    /* func_09D630B8_stage130 */ virtual ~Unk089C5580();
    static void operator delete(void *); /* func_09D63320_stage130 */
};

/* table D_089C563C */
struct Unk089C563C : public Unk09A4F060_0 {
    Unk089C563C(); /* func_09D63080_stage131 */
    /* func_09D630B8_stage131 */ virtual ~Unk089C563C();
    static void operator delete(void *); /* func_09D63130_stage131 */
};

/* table D_089C56F8 */
struct Unk089C56F8 : public Unk09A4F060_0 {
    Unk089C56F8(); /* func_09D63080_stage132 */
    /* func_09D630B8_stage132 */ virtual ~Unk089C56F8();
    static void operator delete(void *); /* func_09D63130_stage132 */
};

/* table D_089C57B4 */
struct Unk089C57B4 : public Unk09A4F060_0 {
    Unk089C57B4(); /* func_09D63080_stage133 */
    /* func_09D630B8_stage133 */ virtual ~Unk089C57B4();
    static void operator delete(void *); /* func_09D63130_stage133 */
};

/* table D_089C5870 */
struct Unk089C5870 : public Unk09A4F060_0 {
    Unk089C5870(); /* func_09D63080_stage134 */
    /* func_09D630B8_stage134 */ virtual ~Unk089C5870();
    static void operator delete(void *); /* func_09D63130_stage134 */
};

/* table D_089C592C */
struct Unk089C592C : public Unk09A4F060_0 {
    Unk089C592C(); /* func_09D63080_stage135 */
    /* func_09D630B8_stage135 */ virtual ~Unk089C592C();
    static void operator delete(void *); /* func_09D63130_stage135 */
};

/* table D_089C59E8 */
struct Unk089C59E8 : public Unk09A4F060_0 {
    Unk089C59E8(); /* func_09D63080_stage136 */
    /* func_09D630B8_stage136 */ virtual ~Unk089C59E8();
    static void operator delete(void *); /* func_09D63130_stage136 */
};

/* table D_089C5AA4 */
struct Unk089C5AA4 : public Unk09A4F060_0 {
    Unk089C5AA4(); /* func_09D63080_stage137 */
    /* func_09D630B8_stage137 */ virtual ~Unk089C5AA4();
    static void operator delete(void *); /* func_09D63130_stage137 */
};

/* table D_089C5B60 */
struct Unk089C5B60 : public Unk09A4F060_0 {
    Unk089C5B60(); /* func_09D63080_stage138 */
    /* func_09D630B8_stage138 */ virtual ~Unk089C5B60();
    static void operator delete(void *); /* func_09D631D8_stage138 */
};

/* table D_089C5C1C */
struct Unk089C5C1C : public Unk09A4F060_0 {
    Unk089C5C1C(); /* func_09D63080_stage139 */
    /* func_09D630B8_stage139 */ virtual ~Unk089C5C1C();
    static void operator delete(void *); /* func_09D63270_stage139 */
};

/* table D_089C5CD8 */
struct Unk089C5CD8 : public Unk09A4F060_0 {
    Unk089C5CD8(); /* func_09D63080_stage140 */
    /* func_09D630B8_stage140 */ virtual ~Unk089C5CD8();
    static void operator delete(void *); /* func_09D63168_stage140 */
};

/* table D_089C5D94 */
struct Unk089C5D94 : public Unk09A4F060_0 {
    Unk089C5D94(); /* func_09D63080_stage141 */
    /* func_09D630B8_stage141 */ virtual ~Unk089C5D94();
    static void operator delete(void *); /* func_09D63190_stage141 */
};

/* table D_089C5E50 */
struct Unk089C5E50 : public Unk09A4F060_0 {
    Unk089C5E50(); /* func_09D63080_stage142 */
    /* func_09D630B8_stage142 */ virtual ~Unk089C5E50();
    static void operator delete(void *); /* func_09D63250_stage142 */
};

/* table D_089C5F0C */
struct Unk089C5F0C : public Unk09A4F060_0 {
    Unk089C5F0C(); /* func_09D63080_stage143 */
    /* func_09D630B8_stage143 */ virtual ~Unk089C5F0C();
    static void operator delete(void *); /* func_09D63180_stage143 */
};

/* table D_089C5FC8 */
struct Unk089C5FC8 : public Unk09A4F060_0 {
    Unk089C5FC8(); /* func_09D63080_stage144 */
    /* func_09D630B8_stage144 */ virtual ~Unk089C5FC8();
    static void operator delete(void *); /* func_09D63220_stage144 */
};

/* table D_089C6084 */
struct Unk089C6084 : public Unk09A4F060_0 {
    Unk089C6084(); /* func_09D63080_stage145 */
    /* func_09D630B8_stage145 */ virtual ~Unk089C6084();
    static void operator delete(void *); /* func_09D631E8_stage145 */
};

/* table D_089C6140 */
struct Unk089C6140 : public Unk09A4F060_0 {
    Unk089C6140(); /* func_09D63080_stage146 */
    /* func_09D630B8_stage146 */ virtual ~Unk089C6140();
    static void operator delete(void *); /* func_09D63228_stage146 */
};

/* table D_089C61FC */
struct Unk089C61FC : public Unk09A4F060_0 {
    Unk089C61FC(); /* func_09D63080_stage147 */
    /* func_09D630B8_stage147 */ virtual ~Unk089C61FC();
    static void operator delete(void *); /* func_09D63168_stage147 */
};

/* table D_089C62B8 */
struct Unk089C62B8 : public Unk09A4F060_0 {
    Unk089C62B8(); /* func_09D63080_stage148 */
    /* func_09D630B8_stage148 */ virtual ~Unk089C62B8();
    static void operator delete(void *); /* func_09D63180_stage148 */
};

/* table D_089C6374 */
struct Unk089C6374 : public Unk09A4F060_0 {
    Unk089C6374(); /* func_09D63080_stage149 */
    /* func_09D630B8_stage149 */ virtual ~Unk089C6374();
    static void operator delete(void *); /* func_09D63180_stage149 */
};

/* table D_089C6430 */
struct Unk089C6430 : public Unk09A4F060_0 {
    Unk089C6430(); /* func_09D63080_stage150 */
    /* func_09D630B8_stage150 */ virtual ~Unk089C6430();
    static void operator delete(void *); /* func_09D63180_stage150 */
};

/* table D_089C64EC */
struct Unk089C64EC : public Unk09A4F060_0 {
    Unk089C64EC(); /* func_09D63080_stage151 */
    /* func_09D630B8_stage151 */ virtual ~Unk089C64EC();
    static void operator delete(void *); /* func_09D631F8_stage151 */
};

/* table D_089C65A8 */
struct Unk089C65A8 : public Unk09A4F060_0 {
    Unk089C65A8(); /* func_09D63080_stage152 */
    /* func_09D630B8_stage152 */ virtual ~Unk089C65A8();
    static void operator delete(void *); /* func_09D63190_stage152 */
};

/* table D_089C6664 */
struct Unk089C6664 : public Unk09A4F060_0 {
    Unk089C6664(); /* func_09D63080_stage153 */
    /* func_09D630B8_stage153 */ virtual ~Unk089C6664();
    static void operator delete(void *); /* func_09D63218_stage153 */
};

/* table D_089C6720 */
struct Unk089C6720 : public Unk09A4F060_0 {
    Unk089C6720(); /* func_09D63080_stage154 */
    /* func_09D630B8_stage154 */ virtual ~Unk089C6720();
    static void operator delete(void *); /* func_09D63208_stage154 */
};

/* table D_089C67DC */
struct Unk089C67DC : public Unk09A4F060_0 {
    Unk089C67DC(); /* func_09D63080_stage155 */
    /* func_09D630B8_stage155 */ virtual ~Unk089C67DC();
    static void operator delete(void *); /* func_09D631A0_stage155 */
};

/* table D_089C6898 */
struct Unk089C6898 : public Unk09A4F060_0 {
    Unk089C6898(); /* func_09D63080_stage156 */
    /* func_09D630B8_stage156 */ virtual ~Unk089C6898();
    static void operator delete(void *); /* func_09D63180_stage156 */
};

/* table D_089C6954 */
struct Unk089C6954 : public Unk09A4F060_0 {
    Unk089C6954(); /* func_09D63080_stage157 */
    /* func_09D630B8_stage157 */ virtual ~Unk089C6954();
    static void operator delete(void *); /* func_09D631C0_stage157 */
};

/* table D_089C6A10 */
struct Unk089C6A10 : public Unk09A4F060_0 {
    Unk089C6A10(); /* func_09D63080_stage158 */
    /* func_09D630B8_stage158 */ virtual ~Unk089C6A10();
    static void operator delete(void *); /* func_09D63190_stage158 */
};

/* table D_089C6ACC */
struct Unk089C6ACC : public Unk09A4F060_0 {
    Unk089C6ACC(); /* func_09D63080_stage159 */
    /* func_09D630B8_stage159 */ virtual ~Unk089C6ACC();
    static void operator delete(void *); /* func_09D63178_stage159 */
};

/* table D_089C6B88 */
struct Unk089C6B88 : public Unk09A4F060_0 {
    Unk089C6B88(); /* func_09D63080_stage160 */
    /* func_09D630B8_stage160 */ virtual ~Unk089C6B88();
    static void operator delete(void *); /* func_09D63168_stage160 */
};

/* table D_089C6C44 */
struct Unk089C6C44 : public Unk09A4F060_0 {
    Unk089C6C44(); /* func_09D63080_stage161 */
    /* func_09D630B8_stage161 */ virtual ~Unk089C6C44();
    static void operator delete(void *); /* func_09D63248_stage161 */
};

/* table D_089C6D00 */
struct Unk089C6D00 : public Unk09A4F060_0 {
    Unk089C6D00(); /* func_09D63080_stage162 */
    /* func_09D630B8_stage162 */ virtual ~Unk089C6D00();
    static void operator delete(void *); /* func_09D63168_stage162 */
};

/* table D_089C6DBC */
struct Unk089C6DBC : public Unk09A4F060_0 {
    Unk089C6DBC(); /* func_09D63080_stage163 */
    /* func_09D630B8_stage163 */ virtual ~Unk089C6DBC();
    static void operator delete(void *); /* func_09D63168_stage163 */
};

/* table D_089C6E78 */
struct Unk089C6E78 : public Unk09A4F060_0 {
    Unk089C6E78(); /* func_09D63080_stage164 */
    /* func_09D630B8_stage164 */ virtual ~Unk089C6E78();
    static void operator delete(void *); /* func_09D63130_stage164 */
};

/* table D_089C6F34 */
struct Unk089C6F34 : public Unk09A4F060_0 {
    Unk089C6F34(); /* func_09D63080_stage165 */
    /* func_09D630B8_stage165 */ virtual ~Unk089C6F34();
    static void operator delete(void *); /* func_09D63180_stage165 */
};

/* table D_089C6FF0 */
struct Unk089C6FF0 : public Unk09A4F060_0 {
    Unk089C6FF0(); /* func_09D63080_stage166 */
    /* func_09D630B8_stage166 */ virtual ~Unk089C6FF0();
    static void operator delete(void *); /* func_09D63190_stage166 */
};

/* table D_089C70AC */
struct Unk089C70AC : public Unk09A4F060_0 {
    Unk089C70AC(); /* func_09D63080_stage167 */
    /* func_09D630B8_stage167 */ virtual ~Unk089C70AC();
    static void operator delete(void *); /* func_09D631C0_stage167 */
};

/* table D_089C7168 */
struct Unk089C7168 : public Unk09A4F060_0 {
    Unk089C7168(); /* func_09D63080_stage168 */
    /* func_09D630B8_stage168 */ virtual ~Unk089C7168();
    static void operator delete(void *); /* func_09D631E8_stage168 */
};

/* table D_089C7224 */
struct Unk089C7224 : public Unk09A4F060_0 {
    Unk089C7224(); /* func_09D63080_stage169 */
    /* func_09D630B8_stage169 */ virtual ~Unk089C7224();
    static void operator delete(void *); /* func_09D63168_stage169 */
};

/* table D_089C72E0 */
struct Unk089C72E0 : public Unk09A4F060_0 {
    Unk089C72E0(); /* func_09D63080_stage170 */
    /* func_09D630B8_stage170 */ virtual ~Unk089C72E0();
    static void operator delete(void *); /* func_09D63130_stage170 */
};

/* table D_089C739C */
struct Unk089C739C : public Unk09A4F060_0 {
    Unk089C739C(); /* func_09D63080_stage171 */
    /* func_09D630B8_stage171 */ virtual ~Unk089C739C();
    static void operator delete(void *); /* func_09D63130_stage171 */
};

/* table D_089C7458 */
struct Unk089C7458 : public Unk09A4F060_0 {
    Unk089C7458(); /* func_09D63080_stage172 */
    /* func_09D630B8_stage172 */ virtual ~Unk089C7458();
    static void operator delete(void *); /* func_09D63130_stage172 */
};

/* table D_089C7514 */
struct Unk089C7514 : public Unk09A4F060_0 {
    Unk089C7514(); /* func_09D63080_stage173 */
    /* func_09D630B8_stage173 */ virtual ~Unk089C7514();
    static void operator delete(void *); /* func_09D63130_stage173 */
};

/* table D_089C75D0 */
struct Unk089C75D0 : public Unk09A4F060_0 {
    Unk089C75D0(); /* func_09D63080_stage174 */
    /* func_09D630B8_stage174 */ virtual ~Unk089C75D0();
    static void operator delete(void *); /* func_09D63130_stage174 */
};

/* table D_089C768C */
struct Unk089C768C : public Unk09A4F060_0 {
    Unk089C768C(); /* func_09D63080_stage175 */
    /* func_09D630B8_stage175 */ virtual ~Unk089C768C();
    static void operator delete(void *); /* func_09D63130_stage175 */
};

/* table D_089C7748 */
struct Unk089C7748 : public Unk09A4F060_0 {
    Unk089C7748(); /* func_09D63080_stage176 */
    /* func_09D630B8_stage176 */ virtual ~Unk089C7748();
    static void operator delete(void *); /* func_09D631D0_stage176 */
};

/* table D_089C7804 */
struct Unk089C7804 : public Unk09A4F060_0 {
    Unk089C7804(); /* func_09D63080_stage177 */
    /* func_09D630B8_stage177 */ virtual ~Unk089C7804();
    static void operator delete(void *); /* func_09D63130_stage177 */
};

/* table D_089C78C0 */
struct Unk089C78C0 : public Unk09A4F060_0 {
    Unk089C78C0(); /* func_09D63080_stage178 */
    /* func_09D630B8_stage178 */ virtual ~Unk089C78C0();
    static void operator delete(void *); /* func_09D631A0_stage178 */
};

/* table D_089C797C */
struct Unk089C797C : public Unk09A4F060_0 {
    Unk089C797C(); /* func_09D63080_stage179 */
    /* func_09D630B8_stage179 */ virtual ~Unk089C797C();
    static void operator delete(void *); /* func_09D63248_stage179 */
};

/* table D_089C7A38 */
struct Unk089C7A38 : public Unk09A4F060_0 {
    Unk089C7A38(); /* func_09D63080_stage180 */
    /* func_09D630B8_stage180 */ virtual ~Unk089C7A38();
    static void operator delete(void *); /* func_09D63130_stage180 */
};

/* table D_089C7AF4 */
struct Unk089C7AF4 : public Unk09A4F060_0 {
    Unk089C7AF4(); /* func_09D63080_stage181 */
    /* func_09D630B8_stage181 */ virtual ~Unk089C7AF4();
    static void operator delete(void *); /* func_09D63130_stage181 */
};

/* table D_089C7BB0 */
struct Unk089C7BB0 : public Unk09A4F060_0 {
    Unk089C7BB0(); /* func_09D63080_stage182 */
    /* func_09D630B8_stage182 */ virtual ~Unk089C7BB0();
    static void operator delete(void *); /* func_09D63130_stage182 */
};

/* table D_089C7C6C */
struct Unk089C7C6C : public Unk09A4F060_0 {
    Unk089C7C6C(); /* func_09D63080_stage183 */
    /* func_09D630B8_stage183 */ virtual ~Unk089C7C6C();
    static void operator delete(void *); /* func_09D63130_stage183 */
};

/* table D_089C7D28 */
struct Unk089C7D28 : public Unk09A4F060_0 {
    Unk089C7D28(); /* func_09D63080_stage184 */
    /* func_09D630B8_stage184 */ virtual ~Unk089C7D28();
    static void operator delete(void *); /* func_09D63398_stage184 */
};

/* table D_089C7DE4 */
struct Unk089C7DE4 : public Unk09A4F060_0 {
    Unk089C7DE4(); /* func_09D63080_stage185 */
    /* func_09D630B8_stage185 */ virtual ~Unk089C7DE4();
    static void operator delete(void *); /* func_09D63168_stage185 */
};

/* table D_089C7EA0 */
struct Unk089C7EA0 : public Unk09A4F060_0 {
    Unk089C7EA0(); /* func_09D63080_stage186 */
    /* func_09D630B8_stage186 */ virtual ~Unk089C7EA0();
    static void operator delete(void *); /* func_09D63180_stage186 */
};

/* table D_089C7F5C */
struct Unk089C7F5C : public Unk09A4F060_0 {
    Unk089C7F5C(); /* func_09D63080_stage187 */
    /* func_09D630B8_stage187 */ virtual ~Unk089C7F5C();
    static void operator delete(void *); /* func_09D631A0_stage187 */
};

/* table D_089C8018 */
struct Unk089C8018 : public Unk09A4F060_0 {
    Unk089C8018(); /* func_09D63080_stage188 */
    /* func_09D630B8_stage188 */ virtual ~Unk089C8018();
    static void operator delete(void *); /* func_09D63178_stage188 */
};

/* table D_089C80D4 */
struct Unk089C80D4 : public Unk09A4F060_0 {
    Unk089C80D4(); /* func_09D63080_stage189 */
    /* func_09D630B8_stage189 */ virtual ~Unk089C80D4();
    static void operator delete(void *); /* func_09D63130_stage189 */
};

/* table D_089C8190 */
struct Unk089C8190 : public Unk09A4F060_0 {
    Unk089C8190(); /* func_09D63080_stage190 */
    /* func_09D630B8_stage190 */ virtual ~Unk089C8190();
    static void operator delete(void *); /* func_09D63178_stage190 */
};

/* table D_089C824C */
struct Unk089C824C : public Unk09A4F060_0 {
    Unk089C824C(); /* func_09D63080_stage191 */
    /* func_09D630B8_stage191 */ virtual ~Unk089C824C();
    static void operator delete(void *); /* func_09D63168_stage191 */
};

/* table D_089C8308 */
struct Unk089C8308 : public Unk09A4F060_0 {
    Unk089C8308(); /* func_09D63080_stage192 */
    /* func_09D630B8_stage192 */ virtual ~Unk089C8308();
    static void operator delete(void *); /* func_09D63178_stage192 */
};

/* table D_089C83C4 */
struct Unk089C83C4 : public Unk09A4F060_0 {
    Unk089C83C4(); /* func_09D63080_stage193 */
    /* func_09D630B8_stage193 */ virtual ~Unk089C83C4();
    static void operator delete(void *); /* func_09D63140_stage193 */
};

/* table D_089C8480 */
struct Unk089C8480 : public Unk09A4F060_0 {
    Unk089C8480(); /* func_09D63080_stage194 */
    /* func_09D630B8_stage194 */ virtual ~Unk089C8480();
    static void operator delete(void *); /* func_09D631F0_stage194 */
};

/* table D_089C853C */
struct Unk089C853C : public Unk09A4F060_0 {
    Unk089C853C(); /* func_09D63080_stage195 */
    /* func_09D630B8_stage195 */ virtual ~Unk089C853C();
    static void operator delete(void *); /* func_09D63430_stage195 */
};

/* table D_089C85F8 */
struct Unk089C85F8 : public Unk09A4F060_0 {
    Unk089C85F8(); /* func_09D63080_stage196 */
    /* func_09D630B8_stage196 */ virtual ~Unk089C85F8();
    static void operator delete(void *); /* func_09D63130_stage196 */
};

/* table D_089C86B4 */
struct Unk089C86B4 : public Unk09A4F060_0 {
    Unk089C86B4(); /* func_09D63080_stage197 */
    /* func_09D630B8_stage197 */ virtual ~Unk089C86B4();
    static void operator delete(void *); /* func_09D63130_stage197 */
};

/* table D_089C8770 */
struct Unk089C8770 : public Unk09A4F060_0 {
    Unk089C8770(); /* func_09D63080_stage198 */
    /* func_09D630B8_stage198 */ virtual ~Unk089C8770();
    static void operator delete(void *); /* func_09D63130_stage198 */
};

/* table D_089C882C */
struct Unk089C882C : public Unk09A4F060_0 {
    Unk089C882C(); /* func_09D63080_stage199 */
    /* func_09D630B8_stage199 */ virtual ~Unk089C882C();
    static void operator delete(void *); /* func_09D63130_stage199 */
};

/* table D_089C88E8 */
struct Unk089C88E8 : public Unk09A4F060_0 {
    Unk089C88E8(); /* func_09D63080_stage200 */
    /* func_09D630B8_stage200 */ virtual ~Unk089C88E8();
    static void operator delete(void *); /* func_09D63130_stage200 */
};

/* table D_089C89A4 */
struct Unk089C89A4 : public Unk09A4F060_0 {
    Unk089C89A4(); /* func_09D63080_stage201 */
    /* func_09D630B8_stage201 */ virtual ~Unk089C89A4();
    static void operator delete(void *); /* func_09D631F8_stage201 */
};

/* table D_089C8A60 */
struct Unk089C8A60 : public Unk09A4F060_0 {
    Unk089C8A60(); /* func_09D63080_stage202 */
    /* func_09D630B8_stage202 */ virtual ~Unk089C8A60();
    static void operator delete(void *); /* func_09D63168_stage202 */
};

/* table D_089C8B1C */
struct Unk089C8B1C : public Unk09A4F060_0 {
    Unk089C8B1C(); /* func_09D63080_stage203 */
    /* func_09D630B8_stage203 */ virtual ~Unk089C8B1C();
    static void operator delete(void *); /* func_09D631F8_stage203 */
};

/* table D_089C8BD8 */
struct Unk089C8BD8 : public Unk09A4F060_0 {
    Unk089C8BD8(); /* func_09D63080_stage204 */
    /* func_09D630B8_stage204 */ virtual ~Unk089C8BD8();
    static void operator delete(void *); /* func_09D631D8_stage204 */
};

/* table D_089C8C94 */
struct Unk089C8C94 : public Unk09A4F060_0 {
    Unk089C8C94(); /* func_09D63080_stage205 */
    /* func_09D630B8_stage205 */ virtual ~Unk089C8C94();
    static void operator delete(void *); /* func_09D631F8_stage205 */
};

/* table D_089C8D50 */
struct Unk089C8D50 : public Unk09A4F060_0 {
    Unk089C8D50(); /* func_09D63080_stage206 */
    /* func_09D630B8_stage206 */ virtual ~Unk089C8D50();
    static void operator delete(void *); /* func_09D631A8_stage206 */
};

/* table D_089C8E0C */
struct Unk089C8E0C : public Unk09A4F060_0 {
    Unk089C8E0C(); /* func_09D63080_stage207 */
    /* func_09D630B8_stage207 */ virtual ~Unk089C8E0C();
    static void operator delete(void *); /* func_09D63168_stage207 */
};

/* table D_089C8EC8 */
struct Unk089C8EC8 : public Unk09A4F060_0 {
    Unk089C8EC8(); /* func_09D63080_stage208 */
    /* func_09D630B8_stage208 */ virtual ~Unk089C8EC8();
    static void operator delete(void *); /* func_09D631F0_stage208 */
};

/* table D_089C8F84 */
struct Unk089C8F84 : public Unk09A4F060_0 {
    Unk089C8F84(); /* func_09D63080_stage209 */
    /* func_09D630B8_stage209 */ virtual ~Unk089C8F84();
    static void operator delete(void *); /* func_09D631E0_stage209 */
};

/* table D_089C9040 */
struct Unk089C9040 : public Unk09A4F060_0 {
    Unk089C9040(); /* func_09D63080_stage210 */
    /* func_09D630B8_stage210 */ virtual ~Unk089C9040();
    static void operator delete(void *); /* func_09D634C0_stage210 */
};

/* table D_089C914C */
struct Unk089C914C : public Unk09A4F060_0 {
    Unk089C914C(); /* func_09D63080_stage211 */
    /* func_09D630B8_stage211 */ virtual ~Unk089C914C();
    static void operator delete(void *); /* func_09D63168_stage211 */
};

/* table D_089C9208 */
struct Unk089C9208 : public Unk09A4F060_0 {
    Unk089C9208(); /* func_09D63080_stage212 */
    /* func_09D630B8_stage212 */ virtual ~Unk089C9208();
    static void operator delete(void *); /* func_09D631B8_stage212 */
};

/* table D_089C92C4 */
struct Unk089C92C4 : public Unk09A4F060_0 {
    Unk089C92C4(); /* func_09D63080_stage213 */
    /* func_09D630B8_stage213 */ virtual ~Unk089C92C4();
    static void operator delete(void *); /* func_09D63180_stage213 */
};

/* table D_089C9380 */
struct Unk089C9380 : public Unk09A4F060_0 {
    Unk089C9380(); /* func_09D63080_stage214 */
    /* func_09D630B8_stage214 */ virtual ~Unk089C9380();
    static void operator delete(void *); /* func_09D63268_stage214 */
};

/* table D_089C943C */
struct Unk089C943C : public Unk09A4F060_0 {
    Unk089C943C(); /* func_09D63080_stage215 */
    /* func_09D630B8_stage215 */ virtual ~Unk089C943C();
    static void operator delete(void *); /* func_09D63180_stage215 */
};

/* table D_089C94F8 */
struct Unk089C94F8 : public Unk09A4F060_0 {
    Unk089C94F8(); /* func_09D63080_stage216 */
    /* func_09D630B8_stage216 */ virtual ~Unk089C94F8();
    static void operator delete(void *); /* func_09D63168_stage216 */
};

/* table D_089C95B4 */
struct Unk089C95B4 : public Unk09A4F060_0 {
    Unk089C95B4(); /* func_09D63080_stage217 */
    /* func_09D630B8_stage217 */ virtual ~Unk089C95B4();
    static void operator delete(void *); /* func_09D63190_stage217 */
};

/* table D_089C9670 */
struct Unk089C9670 : public Unk09A4F060_0 {
    Unk089C9670(); /* func_09D63080_stage218 */
    /* func_09D630B8_stage218 */ virtual ~Unk089C9670();
    static void operator delete(void *); /* func_09D631F8_stage218 */
};

/* table D_089C972C */
struct Unk089C972C : public Unk09A4F060_0 {
    Unk089C972C(); /* func_09D63080_stage219 */
    /* func_09D630B8_stage219 */ virtual ~Unk089C972C();
    static void operator delete(void *); /* func_09D63190_stage219 */
};

/* table D_089C97E8 */
struct Unk089C97E8 : public Unk09A4F060_0 {
    Unk089C97E8(); /* func_09D63080_stage220 */
    /* func_09D630B8_stage220 */ virtual ~Unk089C97E8();
    static void operator delete(void *); /* func_09D631B8_stage220 */
};

/* table D_089C98A4 */
struct Unk089C98A4 : public Unk09A4F060_0 {
    Unk089C98A4(); /* func_09D63080_stage221 */
    /* func_09D630B8_stage221 */ virtual ~Unk089C98A4();
    static void operator delete(void *); /* func_09D63180_stage221 */
};

/* table D_089C9960 */
struct Unk089C9960 : public Unk09A4F060_0 {
    Unk089C9960(); /* func_09D63080_stage222 */
    /* func_09D630B8_stage222 */ virtual ~Unk089C9960();
    static void operator delete(void *); /* func_09D631B8_stage222 */
};

/* table D_089C9A1C */
struct Unk089C9A1C : public Unk09A4F060_0 {
    Unk089C9A1C(); /* func_09D63080_stage223 */
    /* func_09D630B8_stage223 */ virtual ~Unk089C9A1C();
    static void operator delete(void *); /* func_09D631C0_stage223 */
};

/* table D_089C9AD8 */
struct Unk089C9AD8 : public Unk09A4F060_0 {
    Unk089C9AD8(); /* func_09D63080_stage224 */
    /* func_09D630B8_stage224 */ virtual ~Unk089C9AD8();
    static void operator delete(void *); /* func_09D63168_stage224 */
};

/* table D_089C9B94 */
struct Unk089C9B94 : public Unk09A4F060_0 {
    Unk089C9B94(); /* func_09D63080_stage225 */
    /* func_09D630B8_stage225 */ virtual ~Unk089C9B94();
    static void operator delete(void *); /* func_09D63180_stage225 */
};

/* table D_089C9C50 */
struct Unk089C9C50 : public Unk09A4F060_0 {
    Unk089C9C50(); /* func_09D63080_stage226 */
    /* func_09D630B8_stage226 */ virtual ~Unk089C9C50();
    static void operator delete(void *); /* func_09D63130_stage226 */
};

/* table D_089C9D0C */
struct Unk089C9D0C : public Unk09A4F060_0 {
    Unk089C9D0C(); /* func_09D63080_stage227 */
    /* func_09D630B8_stage227 */ virtual ~Unk089C9D0C();
    static void operator delete(void *); /* func_09D631F0_stage227 */
};

/* table D_089C9DC8 */
struct Unk089C9DC8 : public Unk09A4F060_0 {
    Unk089C9DC8(); /* func_09D63080_stage228 */
    /* func_09D630B8_stage228 */ virtual ~Unk089C9DC8();
    static void operator delete(void *); /* func_09D63130_stage228 */
};

/* table D_089C9E84 */
struct Unk089C9E84 : public Unk09A4F060_0 {
    Unk089C9E84(); /* func_09D63080_stage229 */
    /* func_09D630B8_stage229 */ virtual ~Unk089C9E84();
    static void operator delete(void *); /* func_09D631D8_stage229 */
};

/* table D_089C9F40 */
struct Unk089C9F40 : public Unk09A4F060_0 {
    Unk089C9F40(); /* func_09D63080_stage230 */
    /* func_09D630B8_stage230 */ virtual ~Unk089C9F40();
    static void operator delete(void *); /* func_09D63130_stage230 */
};

/* table D_089C9FFC */
struct Unk089C9FFC : public Unk09A4F060_0 {
    Unk089C9FFC(); /* func_09D63080_stage231 */
    /* func_09D630B8_stage231 */ virtual ~Unk089C9FFC();
    static void operator delete(void *); /* func_09D63130_stage231 */
};

/* table D_089CA0B8 */
struct Unk089CA0B8 : public Unk09A4F060_0 {
    Unk089CA0B8(); /* func_09D63080_stage232 */
    /* func_09D630B8_stage232 */ virtual ~Unk089CA0B8();
    static void operator delete(void *); /* func_09D63178_stage232 */
};

/* table D_089CA174 */
struct Unk089CA174 : public Unk09A4F060_0 {
    Unk089CA174(); /* func_09D63080_stage233 */
    /* func_09D630B8_stage233 */ virtual ~Unk089CA174();
    static void operator delete(void *); /* func_09D63130_stage233 */
};

/* table D_089CA230 */
struct Unk089CA230 : public Unk09A4F060_0 {
    Unk089CA230(); /* func_09D63080_stage234 */
    /* func_09D630B8_stage234 */ virtual ~Unk089CA230();
    static void operator delete(void *); /* func_09D63130_stage234 */
};

/* table D_089CA2EC */
struct Unk089CA2EC : public Unk09A4F060_0 {
    Unk089CA2EC(); /* func_09D63080_stage235 */
    /* func_09D630B8_stage235 */ virtual ~Unk089CA2EC();
    static void operator delete(void *); /* func_09D63190_stage235 */
};

/* table D_089CA3A8 */
struct Unk089CA3A8 : public Unk09A4F060_0 {
    Unk089CA3A8(); /* func_09D63080_stage236 */
    /* func_09D630B8_stage236 */ virtual ~Unk089CA3A8();
    static void operator delete(void *); /* func_09D631C8_stage236 */
};

/* table D_089CA464 */
struct Unk089CA464 : public Unk09A4F060_0 {
    Unk089CA464(); /* func_09D63080_stage237 */
    /* func_09D630B8_stage237 */ virtual ~Unk089CA464();
    static void operator delete(void *); /* func_09D631C8_stage237 */
};

/* table D_089CA520 */
struct Unk089CA520 : public Unk09A4F060_0 {
    Unk089CA520(); /* func_09D63080_stage238 */
    /* func_09D630B8_stage238 */ virtual ~Unk089CA520();
    static void operator delete(void *); /* func_09D63130_stage238 */
};

/* table D_089CA5DC */
struct Unk089CA5DC : public Unk09A4F060_0 {
    Unk089CA5DC(); /* func_09D63080_stage239 */
    /* func_09D630B8_stage239 */ virtual ~Unk089CA5DC();
    static void operator delete(void *); /* func_09D63178_stage239 */
};

/* table D_089CA698 */
struct Unk089CA698 : public Unk09A4F060_0 {
    Unk089CA698(); /* func_09D63080_stage240 */
    /* func_09D630B8_stage240 */ virtual ~Unk089CA698();
    static void operator delete(void *); /* func_09D63140_stage240 */
};

/* table D_089CA754 */
struct Unk089CA754 : public Unk09A4F060_0 {
    Unk089CA754(); /* func_09D63080_stage241 */
    /* func_09D630B8_stage241 */ virtual ~Unk089CA754();
    static void operator delete(void *); /* func_09D631F0_stage241 */
};

/* table D_089CA810 */
struct Unk089CA810 : public Unk09A4F060_0 {
    Unk089CA810(); /* func_09D63080_stage242 */
    /* func_09D630B8_stage242 */ virtual ~Unk089CA810();
    static void operator delete(void *); /* func_09D63198_stage242 */
};

/* table D_089CA8CC */
struct Unk089CA8CC : public Unk09A4F060_0 {
    Unk089CA8CC(); /* func_09D63080_stage243 */
    /* func_09D630B8_stage243 */ virtual ~Unk089CA8CC();
    static void operator delete(void *); /* func_09D63130_stage243 */
};

/* table D_089CA988 */
struct Unk089CA988 : public Unk09A4F060_0 {
    Unk089CA988(); /* func_09D63080_stage244 */
    /* func_09D630B8_stage244 */ virtual ~Unk089CA988();
    static void operator delete(void *); /* func_09D63130_stage244 */
};

/* table D_089CAA44 */
struct Unk089CAA44 : public Unk09A4F060_0 {
    Unk089CAA44(); /* func_09D63080_stage245 */
    /* func_09D630B8_stage245 */ virtual ~Unk089CAA44();
    static void operator delete(void *); /* func_09D63140_stage245 */
};

/* table D_089CAB00 */
struct Unk089CAB00 : public Unk09A4F060_0 {
    Unk089CAB00(); /* func_09D63080_stage246 */
    /* func_09D630B8_stage246 */ virtual ~Unk089CAB00();
    static void operator delete(void *); /* func_09D63140_stage246 */
};

/* table D_089CABBC */
struct Unk089CABBC : public Unk09A4F060_0 {
    Unk089CABBC(); /* func_09D63080_stage247 */
    /* func_09D630B8_stage247 */ virtual ~Unk089CABBC();
    static void operator delete(void *); /* func_09D631A8_stage247 */
};

/* table D_089CAC78 */
struct Unk089CAC78 : public Unk09A4F060_0 {
    Unk089CAC78(); /* func_09D63080_stage248 */
    /* func_09D630B8_stage248 */ virtual ~Unk089CAC78();
    static void operator delete(void *); /* func_09D631A8_stage248 */
};

/* table D_089CAD34 */
struct Unk089CAD34 : public Unk09A4F060_0 {
    Unk089CAD34(); /* func_09D63080_stage249 */
    /* func_09D630B8_stage249 */ virtual ~Unk089CAD34();
    static void operator delete(void *); /* func_09D63250_stage249 */
};

/* table D_089CADF0 */
struct Unk089CADF0 : public Unk09A4F060_0 {
    Unk089CADF0(); /* func_09D63080_stage250 */
    /* func_09D630B8_stage250 */ virtual ~Unk089CADF0();
    static void operator delete(void *); /* func_09D631A8_stage250 */
};

/* table D_089CAEAC */
struct Unk089CAEAC : public Unk09A4F060_0 {
    Unk089CAEAC(); /* func_09D63080_stage251 */
    /* func_09D630B8_stage251 */ virtual ~Unk089CAEAC();
    static void operator delete(void *); /* func_09D631E0_stage251 */
};

/* table D_089CAF68 */
struct Unk089CAF68 : public Unk09A4F060_0 {
    Unk089CAF68(); /* func_09D63080_stage252 */
    /* func_09D630B8_stage252 */ virtual ~Unk089CAF68();
    static void operator delete(void *); /* func_09D63198_stage252 */
};

/* table D_089CB024 */
struct Unk089CB024 : public Unk09A4F060_0 {
    Unk089CB024(); /* func_09D63080_stage253 */
    /* func_09D630B8_stage253 */ virtual ~Unk089CB024();
    static void operator delete(void *); /* func_09D631A8_stage253 */
};

/* table D_089CB0E0 */
struct Unk089CB0E0 : public Unk09A4F060_0 {
    Unk089CB0E0(); /* func_09D63080_stage254 */
    /* func_09D630B8_stage254 */ virtual ~Unk089CB0E0();
    static void operator delete(void *); /* func_09D63210_stage254 */
};

/* table D_089CB19C */
struct Unk089CB19C : public Unk09A4F060_0 {
    Unk089CB19C(); /* func_09D63080_stage255 */
    /* func_09D630B8_stage255 */ virtual ~Unk089CB19C();
    static void operator delete(void *); /* func_09D631D0_stage255 */
};

/* table D_089CB258 */
struct Unk089CB258 : public Unk09A4F060_0 {
    Unk089CB258(); /* func_09D63080_stage256 */
    /* func_09D630B8_stage256 */ virtual ~Unk089CB258();
    static void operator delete(void *); /* func_09D631B8_stage256 */
};

/* table D_089CB314 */
struct Unk089CB314 : public Unk09A4F060_0 {
    Unk089CB314(); /* func_09D63080_stage257 */
    /* func_09D630B8_stage257 */ virtual ~Unk089CB314();
    static void operator delete(void *); /* func_09D63240_stage257 */
};

/* table D_089CB3D0 */
struct Unk089CB3D0 : public Unk09A4F060_0 {
    Unk089CB3D0(); /* func_09D63080_stage258 */
    /* func_09D630B8_stage258 */ virtual ~Unk089CB3D0();
    static void operator delete(void *); /* func_09D63248_stage258 */
};

/* table D_089CB48C */
struct Unk089CB48C : public Unk09A4F060_0 {
    Unk089CB48C(); /* func_09D63080_stage259 */
    /* func_09D630B8_stage259 */ virtual ~Unk089CB48C();
    static void operator delete(void *); /* func_09D632D0_stage259 */
};

/* table D_089CB548 */
struct Unk089CB548 : public Unk09A4F060_0 {
    Unk089CB548(); /* func_09D63080_stage260 */
    /* func_09D630B8_stage260 */ virtual ~Unk089CB548();
    static void operator delete(void *); /* func_09D631A8_stage260 */
};

/* table D_089CB604 */
struct Unk089CB604 : public Unk09A4F060_0 {
    Unk089CB604(); /* func_09D63080_stage261 */
    /* func_09D630B8_stage261 */ virtual ~Unk089CB604();
    static void operator delete(void *); /* func_09D631E0_stage261 */
};

/* table D_089CB6C0 */
struct Unk089CB6C0 : public Unk09A4F060_0 {
    Unk089CB6C0(); /* func_09D63080_stage262 */
    /* func_09D630B8_stage262 */ virtual ~Unk089CB6C0();
    static void operator delete(void *); /* func_09D63198_stage262 */
};

/* table D_089CB77C */
struct Unk089CB77C : public Unk09A4F060_0 {
    Unk089CB77C(); /* func_09D63080_stage263 */
    /* func_09D630B8_stage263 */ virtual ~Unk089CB77C();
    static void operator delete(void *); /* func_09D631C0_stage263 */
};

/* table D_089CB838 */
struct Unk089CB838 : public Unk09A4F060_0 {
    Unk089CB838(); /* func_09D63080_stage264 */
    /* func_09D630B8_stage264 */ virtual ~Unk089CB838();
    static void operator delete(void *); /* func_09D632C8_stage264 */
};

/* table D_089CB8F4 */
struct Unk089CB8F4 : public Unk09A4F060_0 {
    Unk089CB8F4(); /* func_09D63080_stage265 */
    /* func_09D630B8_stage265 */ virtual ~Unk089CB8F4();
    static void operator delete(void *); /* func_09D63278_stage265 */
};

/* table D_089CB9B0 */
struct Unk089CB9B0 : public Unk09A4F060_0 {
    Unk089CB9B0(); /* func_09D63080_stage266 */
    /* func_09D630B8_stage266 */ virtual ~Unk089CB9B0();
    static void operator delete(void *); /* func_09D631B8_stage266 */
};
#endif

#endif
