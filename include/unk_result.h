#ifndef UNK_RESULT_H
#define UNK_RESULT_H

#include "unk_singleton.h"

/* an item and how many of it */
typedef struct Unk08A62CB4_10_18 {
    /* 0x0 */ unsigned short unk0; /* item */
    /* 0x2 */ short unk2; /* count */
} Unk08A62CB4_10_18;

/* items turned into money or points; 0x90 bytes */
typedef struct Unk08A62CB4_10 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4; /* amount left to add */
    /* 0x8 */ int unk8; /* amount at the start */
    /* 0xC */ unsigned char unkC; /* frames before the next step */
    /* 0xD */ unsigned char unkD;
    /* 0xE */ unsigned char unkE; /* items were found, func_08874AB0 */
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ int unk10; /* page, 10 items each */
    /* 0x14 */ int unk14; /* number of items */
    /* 0x18 */ Unk08A62CB4_10_18 unk18[30];
} Unk08A62CB4_10;

typedef struct Unk08A62CB4_CC_4 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1; /* kind */
    /* 0x2 */ unsigned short unk2; /* value */
} Unk08A62CB4_CC_4;

typedef struct Unk08A62CB4_CC {
    /* 0x0 */ int unk0; /* number of elements */
    /* 0x4 */ Unk08A62CB4_CC_4 unk4[10];
} Unk08A62CB4_CC;

/* Object of D_08A62CB4: the screens after a quest (role read from the code that uses it). It is the
 * part 0xF7A168 of Unk08A631A0. */
#ifdef __cplusplus
struct Unk08A62CB4;
extern "C" Unk08A62CB4 *D_08A62CB4;
struct Unk08A62CB4 : public UnkSingleton<Unk08A62CB4, &D_08A62CB4> {
    Unk08A62CB4() {} /* func_08898390 */
#else
typedef struct Unk08A62CB4 {
#endif
    char pad0[0x10];
    /* 0x10 */ Unk08A62CB4_10 unk10;
    /* 0xA0 */ int unkA0; /* state of func_08874C58 */
    /* 0xA4 */ short unkA4; /* step of the screen */
    /* 0xA6 */ short unkA6;
    /* 0xA8 */ short unkA8;
    /* 0xAA */ short unkAA;
    /* 0xAC */ short unkAC;
    /* 0xAE */ short unkAE;
    /* 0xB0 */ int unkB0;
    /* 0xB4 */ int unkB4;
    /* 0xB8 */ int unkB8;
    /* 0xBC */ int unkBC;
    /* 0xC0 */ signed char unkC0;
    /* 0xC1 */ signed char unkC1;
    /* 0xC2 */ unsigned char unkC2;
    /* 0xC3 */ unsigned char unkC3;
    /* 0xC4 */ int unkC4;
    /* 0xC8 */ int unkC8;
    /* 0xCC */ Unk08A62CB4_CC unkCC; /* filled by func_08874454 */
    /* 0xF8 */ unsigned long long unkF8; /* a bit for each thing shown */
    /* 0x100 */ int unk100;
    /* 0x104 */ int unk104; /* Unk089CC438.unk4A0.unk69250 at the start of the quest */
    /* 0x108 */ int unk108; /* unk69248 */
    /* 0x10C */ int unk10C;
    /* 0x110 */ int unk110;
    /* 0x114 */ int unk114;
    /* 0x118 */ int unk118;
    /* 0x11C */ int unk11C;
    /* 0x120 */ int unk120;
    /* 0x124 */ int unk124;
    /* 0x128 */ int unk128;
    char pad12C[0x4];
#ifdef __cplusplus
};
#else
} Unk08A62CB4;
#endif

#endif
