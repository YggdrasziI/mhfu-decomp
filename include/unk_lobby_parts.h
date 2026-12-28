#ifndef UNK_LOBBY_PARTS_H
#define UNK_LOBBY_PARTS_H

#include "unk_game.h"
#include "unk_singleton.h"

/* The small parts of Unk09B22D70 (unk_lobby.h). Every size is the distance to the next part. The
 * roles are read from the code (hypotheses). */

/* an item: identifier, number in the pouch, number in the box */
typedef struct Unk09B22D70_12DA4 {
    /* 0x0 */ unsigned short unk0; /* identifier of an item */
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
} Unk09B22D70_12DA4;

/* address of a console; copied as one block by func_09A8F170_lobby_task, as the two bytes after it */
typedef struct Unk09B22D70_A780_20_14_0 {
    /* 0x0 */ unsigned char unk0[6];
} Unk09B22D70_A780_20_14_0;

typedef struct Unk09B22D70_A780_20_14_6 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
} Unk09B22D70_A780_20_14_6;

typedef struct Unk09B22D70_A780_20_14 {
    /* 0x0 */ Unk09B22D70_A780_20_14_0 unk0;
    /* 0x6 */ Unk09B22D70_A780_20_14_6 unk6;
} Unk09B22D70_A780_20_14;

/* one hall of the list of func_09A902E8_lobby_task */
typedef struct Unk09B22D70_A780_20 {
    /* 0x0 */ int unk0;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6; /* count */
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    /* 0xE */ unsigned char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ unsigned char unk10;
    char pad11[0x2];
    /* 0x13 */ unsigned char unk13; /* valid */
    /* 0x14 */ Unk09B22D70_A780_20_14 unk14; /* addr */
} Unk09B22D70_A780_20;

/* D_09B23928: search of the online halls; func_09A8E160 to func_09A90858 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_A780;
extern "C" Unk09B22D70_A780 *D_09B23928_lobby_task;
struct Unk09B22D70_A780 : public UnkSingleton<Unk09B22D70_A780, &D_09B23928_lobby_task> {
    Unk09B22D70_A780() {} /* func_09A7C7D8_lobby_task */
#else
typedef struct Unk09B22D70_A780 {
#endif
    /* 0x0 */ signed char unk0; /* step */
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2; /* cursor */
    /* 0x3 */ signed char unk3; /* number of unk20 */
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ signed char unk9;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ char *unkC; /* two buffers of 0x6800 bytes */
    /* 0x10 */ char *unk10;
    /* 0x14 */ char *unk14;
    /* 0x18 */ char *unk18;
    /* 0x1C */ char *unk1C;
    /* 0x20 */ Unk09B22D70_A780_20 unk20[4];
    /* 0x90 */ char unk90[0x12];
    /* 0xA2 */ char unkA2[0x42]; /* copied from the received data */
    /* 0xE4 */ char unkE4[0x20]; /* text */
    /* 0x104 */ unsigned char unk104;
    /* 0x105 */ signed char unk105;
#ifdef __cplusplus
};
#else
} Unk09B22D70_A780;
#endif

typedef struct Unk09B22D70_D80C_14 {
    /* 0x0 */ int unk0; /* price */
    /* 0x4 */ int unk4; /* state */
    /* 0x8 */ Unk089CC438_696FC unk8;
} Unk09B22D70_D80C_14;

/* D_09B23B20: hiring of the kitchen cats; func_09AEF4B8 to func_09AF03B8 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_D80C;
extern "C" Unk09B22D70_D80C *D_09B23B20_lobby_task;
struct Unk09B22D70_D80C : public UnkSingleton<Unk09B22D70_D80C, &D_09B23B20_lobby_task> {
    Unk09B22D70_D80C() {} /* func_09A7C7C0_lobby_task */
#else
typedef struct Unk09B22D70_D80C {
#endif
    /* 0x0 */ unsigned char unk0; /* last */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ signed char unk2; /* step */
    /* 0x3 */ unsigned char unk3; /* kind */
    /* 0x4 */ signed char unk4; /* number of unk14 */
    /* 0x5 */ signed char unk5; /* mode */
    /* 0x6 */ signed char unk6; /* cursor */
    /* 0x7 */ unsigned char unk7; /* lines */
    /* 0x8 */ signed char unk8; /* yesno */
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA; /* limit */
    /* 0xB */ signed char unkB; /* page */
    /* 0xC */ short unkC; /* timer */
    /* 0xE */ short unkE; /* flags */
    /* 0x10 */ char *unk10; /* text */
    /* 0x14 */ Unk09B22D70_D80C_14 unk14[5];
    /* 0x26C */ signed char unk26C[16]; /* name */
#ifdef __cplusplus
};
#else
} Unk09B22D70_D80C;
#endif

/* D_09B0FFA0: the meals; func_09A683F8 to func_09A6C148 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_DA88;
extern "C" Unk09B22D70_DA88 *D_09B0FFA0_lobby_task;
struct Unk09B22D70_DA88 : public UnkSingleton<Unk09B22D70_DA88, &D_09B0FFA0_lobby_task> {
    Unk09B22D70_DA88() {} /* func_09A7C7B0_lobby_task */
#else
typedef struct Unk09B22D70_DA88 {
#endif
    /* 0x0 */ signed char unk0; /* state */
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2; /* step */
    /* 0x3 */ signed char unk3;
    /* 0x4 */ signed char unk4;
    /* 0x5 */ signed char unk5;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
    /* 0x8 */ signed char unk8; /* cursor */
    /* 0x9 */ signed char unk9;
    /* 0xA */ signed char unkA;
    /* 0xB */ unsigned char unkB; /* flags */
    /* 0xC */ signed char unkC[5];
    /* 0x11 */ unsigned char unk11;
    /* 0x12 */ unsigned char unk12;
    /* 0x14 */ unsigned short unk14; /* item, number, largest number, price */
    /* 0x16 */ unsigned short unk16;
    /* 0x18 */ unsigned short unk18;
    /* 0x1A */ unsigned short unk1A;
    /* 0x1C */ signed char unk1C[5];
    /* 0x21 */ unsigned char unk21;
    /* 0x22 */ signed char unk22;
    /* 0x23 */ signed char unk23;
    /* 0x24 */ int unk24; /* number of unk28 */
    /* 0x28 */ Unk09B22D70_12DA4 unk28[8];
#ifdef __cplusplus
};
#else
} Unk09B22D70_DA88;
#endif

typedef struct Unk09B22D70_DAE0_1C {
    /* 0x0 */ int unk0; /* price */
    /* 0x4 */ int unk4; /* state */
    /* 0x8 */ unsigned short unk8;
} Unk09B22D70_DAE0_1C;

typedef struct Unk09B22D70_DAE0_160 {
    /* 0x0 */ int unk0; /* price */
    /* 0x4 */ char *unk4; /* name */
    /* 0x8 */ short unk8; /* state */
    /* 0xA */ short unkA;
    /* 0xC */ unsigned short unkC; /* place in the box */
} Unk09B22D70_DAE0_160;

/* D_09B0FF98: selling and exchange; func_09A639E0 to func_09A68210 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_DAE0;
extern "C" Unk09B22D70_DAE0 *D_09B0FF98_lobby_task;
struct Unk09B22D70_DAE0 : public UnkSingleton<Unk09B22D70_DAE0, &D_09B0FF98_lobby_task> {
    Unk09B22D70_DAE0() {} /* func_09A7C7A0_lobby_task */
#else
typedef struct Unk09B22D70_DAE0 {
#endif
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1; /* step */
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ signed char unk4;
    /* 0x5 */ signed char unk5;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
    /* 0x8 */ short unk8; /* page */
    /* 0xA */ short unkA; /* number of pages */
    /* 0xC */ int unkC; /* cursor */
    /* 0x10 */ int unk10; /* number of elements */
    /* 0x14 */ short unk14;
    /* 0x16 */ short unk16; /* flags */
    /* 0x18 */ char *unk18; /* text */
    /* 0x1C */ Unk09B22D70_DAE0_1C unk1C[27];
    /* 0x160 */ Unk09B22D70_DAE0_160 unk160[0x4ED];
#ifdef __cplusplus
};
#else
} Unk09B22D70_DAE0;
#endif

/* D_09B0FF80: appearance and options of the player; func_09A5F280 to func_09A629F0 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_12B10;
extern "C" Unk09B22D70_12B10 *D_09B0FF80_lobby_task;
struct Unk09B22D70_12B10 : public UnkSingleton<Unk09B22D70_12B10, &D_09B0FF80_lobby_task> {
    Unk09B22D70_12B10() {} /* func_09A7C790_lobby_task */
#else
typedef struct Unk09B22D70_12B10 {
#endif
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6; /* flags */
    /* 0x8 */ signed char unk8;
    /* 0x9 */ unsigned char unk9; /* cursor */
    /* 0xA */ unsigned char unkA;
    /* 0xB */ signed char unkB;
    /* 0xC */ signed char unkC;
    /* 0xD */ unsigned char unkD;
    /* 0xE */ signed char unkE;
    /* 0xF */ signed char unkF;
    /* 0x10 */ unsigned char unk10;
    /* 0x11 */ unsigned char unk11;
    /* 0x12 */ unsigned char unk12;
    /* 0x13 */ unsigned char unk13;
    char pad14[0x4];
    /* 0x18 */ short unk18; /* from 0x14: list given to func_0881C68C */
    /* 0x1A */ unsigned char unk1A;
    /* 0x1B */ unsigned char unk1B;
    /* 0x1C */ unsigned char unk1C;
    /* 0x1D */ unsigned char unk1D;
    /* 0x1E */ unsigned char unk1E;
    /* 0x20 */ unsigned short unk20[5];
    /* 0x2A */ signed char unk2A;
    /* 0x2B */ unsigned char unk2B;
    /* 0x2C */ unsigned char unk2C;
    /* 0x2D */ unsigned char unk2D;
    /* 0x2E */ unsigned char unk2E;
    /* 0x30 */ union { /* a colour */
        int unk30;
        unsigned char unk30_0[4];
    };
    /* 0x34 */ char *unk34;
    /* 0x38 */ int unk38;
    /* 0x3C */ signed char unk3C;
    /* 0x3D */ unsigned char unk3D;
    /* 0x3E */ unsigned char unk3E;
    /* 0x3F */ unsigned char unk3F;
    /* 0x40 */ unsigned char unk40[8];
#ifdef __cplusplus
};
#else
} Unk09B22D70_12B10;
#endif

/* D_09B23948: func_09A93B50 to func_09A940A8 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_12B58;
extern "C" Unk09B22D70_12B58 *D_09B23948_lobby_task;
struct Unk09B22D70_12B58 : public UnkSingleton<Unk09B22D70_12B58, &D_09B23948_lobby_task> {
    Unk09B22D70_12B58() {} /* func_09A7C780_lobby_task */
#else
typedef struct Unk09B22D70_12B58 {
#endif
    /* 0x0 */ signed char unk0; /* step */
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2; /* cursor */
    /* 0x3 */ signed char unk3;
    char pad4[0x4];
    /* 0x8 */ unsigned short unk8; /* chosen item */
    /* 0xC */ int unkC; /* number of unk10 */
    /* 0x10 */ Unk09B22D70_12DA4 unk10[7];
#ifdef __cplusplus
};
#else
} Unk09B22D70_12B58;
#endif

/* D_09B23940: func_09A937B8 to func_09A93AF8 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_12B94;
extern "C" Unk09B22D70_12B94 *D_09B23940_lobby_task;
struct Unk09B22D70_12B94 : public UnkSingleton<Unk09B22D70_12B94, &D_09B23940_lobby_task> {
    Unk09B22D70_12B94() {} /* func_09A7C770_lobby_task */
#else
typedef struct Unk09B22D70_12B94 {
#endif
    /* 0x0 */ float unk0; /* a distance */
    /* 0x4 */ signed char unk4; /* step */
    /* 0x5 */ signed char unk5;
    /* 0x6 */ signed char unk6;
    /* 0x8 */ int unk8; /* number of unkC */
    /* 0xC */ Unk09B22D70_12DA4 unkC;
#ifdef __cplusplus
};
#else
} Unk09B22D70_12B94;
#endif

/* D_09B23938: func_09A93020 to func_09A936D0 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_12BA8;
extern "C" Unk09B22D70_12BA8 *D_09B23938_lobby_task;
struct Unk09B22D70_12BA8 : public UnkSingleton<Unk09B22D70_12BA8, &D_09B23938_lobby_task> {
    Unk09B22D70_12BA8() {} /* func_09A7C760_lobby_task */
#else
typedef struct Unk09B22D70_12BA8 {
#endif
    /* 0x0 */ signed char unk0; /* step */
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ signed char unk4;
    char pad5[0x3];
#ifdef __cplusplus
};
#else
} Unk09B22D70_12BA8;
#endif

/* D_09B23930: combination of items; func_09A91518 to func_09A92F88 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_12BB0;
extern "C" Unk09B22D70_12BB0 *D_09B23930_lobby_task;
struct Unk09B22D70_12BB0 : public UnkSingleton<Unk09B22D70_12BB0, &D_09B23930_lobby_task> {
    Unk09B22D70_12BB0() {} /* func_09A7C750_lobby_task */
#else
typedef struct Unk09B22D70_12BB0 {
#endif
    /* 0x0 */ signed char unk0; /* step */
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3; /* cursor */
    /* 0x4 */ short unk4;
    /* 0x6 */ Unk09B22D70_12DA4 unk6[9]; /* items used */
    /* 0x3C */ unsigned short unk3C[3];
    /* 0x42 */ unsigned short unk42[3];
    /* 0x48 */ signed char unk48; /* number of unk6 */
    /* 0x4C */ int unk4C; /* number of unk50 */
    /* 0x50 */ Unk09B22D70_12DA4 unk50[15];
#ifdef __cplusplus
};
#else
} Unk09B22D70_12BB0;
#endif

/* D_09B239D8: destination and price; func_09A94568 to func_09A955D0 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_12C5C;
extern "C" Unk09B22D70_12C5C *D_09B239D8_lobby_task;
struct Unk09B22D70_12C5C : public UnkSingleton<Unk09B22D70_12C5C, &D_09B239D8_lobby_task> {
    Unk09B22D70_12C5C() {} /* func_09A7C740_lobby_task */
#else
typedef struct Unk09B22D70_12C5C {
#endif
    /* 0x0 */ signed char unk0; /* step */
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ signed char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    char pad7[0x1];
#ifdef __cplusplus
};
#else
} Unk09B22D70_12C5C;
#endif

/* D_09B239D0: func_09A941D8 to func_09A944B8 of lobby_task.ovl */
#ifdef __cplusplus
struct Unk09B22D70_12C64;
extern "C" Unk09B22D70_12C64 *D_09B239D0_lobby_task;
struct Unk09B22D70_12C64 : public UnkSingleton<Unk09B22D70_12C64, &D_09B239D0_lobby_task> {
    Unk09B22D70_12C64() {} /* func_09A7C730_lobby_task */
#else
typedef struct Unk09B22D70_12C64 {
#endif
    /* 0x0 */ signed char unk0; /* step */
    /* 0x1 */ signed char unk1;
    /* 0x4 */ int unk4; /* number of unk8 */
    /* 0x8 */ Unk09B22D70_12DA4 unk8;
#ifdef __cplusplus
};
#else
} Unk09B22D70_12C64;
#endif

#endif
