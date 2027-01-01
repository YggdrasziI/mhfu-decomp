#ifndef UNK_GAME_H
#define UNK_GAME_H

#include "unk_equip.h"
#include "unk_singleton.h"

/* The elements of its tables. The number after the first one is where the type is first used. */

/* Small groups that the code copies whole. */
typedef struct Unk089CC438_696FC_7 {
    unsigned char unk0[3];
} Unk089CC438_696FC_7;

typedef struct Unk089CC438_696FC_34 {
    unsigned int unk0[2]; /* 64 bits of flags, low word first */
} Unk089CC438_696FC_34;

typedef struct Unk089CC438_696FC_4E {
    char unk0[18];
} Unk089CC438_696FC_4E;

typedef struct Unk089CC438_696FC_60 {
    char unk0[16];
} Unk089CC438_696FC_60;

typedef struct Unk089CC438_30 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x8];
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ signed char unkA;
    /* 0xB */ unsigned char unkB;
    char padC[0x4];
    /* 0x10 */ unsigned char unk10[5];
    /* 0x15 */ unsigned char unk15[5][4];
    char pad29[0x3];
    /* 0x2C */ int unk2C;
    /* 0x30 */ Unk089CC438_4C0 unk30[6];
    /* 0x78 */ unsigned char unk78;
    /* 0x79 */ unsigned char unk79[5];
    /* 0x7E */ unsigned char unk7E;
    /* 0x7F */ unsigned char unk7F;
    /* 0x80 */ unsigned char unk80;
    /* 0x81 */ unsigned char unk81[8];
    char pad89[0x3];
} Unk089CC438_30;

/* Only a few of its fields are written here. */
typedef struct Unk089CC438_679A8 {
    unsigned int unk0 : 15;
    unsigned int unk1 : 17;
} Unk089CC438_679A8;

/* Copy of a Unk089CC438_696FC for the card of the player: func_09C26678 */
typedef struct Unk089CC438_682E8 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ short unk4; /* func_08857E74 */
    /* 0x6 */ short unk6; /* func_08858010 */
    /* 0x8 */ short unk8;
    /* 0xA */ signed char unkA;
    /* 0xB */ unsigned char unkB;
    char padC[0x4];
    /* 0x10 */ unsigned long long unk10; /* its unk34 */
    /* 0x18 */ char unk18[0x12];
    /* 0x2A */ signed char unk2A[0x10]; /* compared with unk60 of a Unk089CC438_696FC (func_0885128C) */
    char pad3A[0x6];
} Unk089CC438_682E8;

typedef struct Unk089CC438_4A58_9A {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
} Unk089CC438_4A58_9A;

typedef struct Unk089CC438_4A58_ED0_8 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
} Unk089CC438_4A58_ED0_8;

/* one line of a history: copied with a float register (func_09C278F0_game_sub), but the day, the
 * month and the year are written as bytes at 0x4, 0x5 and 0x6 */
typedef struct Unk089CC438_4A58_ED0_4 {
    /* 0x0 */ unsigned char unk0; /* day */
    /* 0x1 */ unsigned char unk1; /* month */
    /* 0x2 */ unsigned short unk2; /* year */
} Unk089CC438_4A58_ED0_4;

typedef struct Unk089CC438_4A58_ED0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x4 */ union { /* a date */
        float unk4;
        Unk089CC438_4A58_ED0_4 unk4_0;
    };
    /* 0x8 */ Unk089CC438_4A58_ED0_8 unk8[9];
} Unk089CC438_4A58_ED0;

typedef struct Unk089CC438_4A58_150 {
    unsigned char unk0_0 : 1; /* 0x0, bit 0 */
    unsigned char unk0_1 : 2; /* 0x0, bits 1-2 */
    unsigned char unk0_3 : 2; /* 0x0, bits 3-4 */
    unsigned char : 3;
    char pad1[0x1];
    unsigned short unk2 : 14; /* 0x2 */
    unsigned short : 2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
} Unk089CC438_4A58_150;

/* compared as an integer, copied as a float */
typedef union Unk089CC438_4A58_640_0 {
    int unk0;
    float unk0_f;
} Unk089CC438_4A58_640_0;

typedef struct Unk089CC438_4A58_640_8 {
    /* 0x0 */ unsigned char unk0[3];
} Unk089CC438_4A58_640_8;

typedef struct Unk089CC438_4A58_640_C {
    /* 0x0 */ float unk0[3];
} Unk089CC438_4A58_640_C;

typedef struct Unk089CC438_4A58_640_24 {
    /* 0x0 */ signed char unk0[27][2];
} Unk089CC438_4A58_640_24;

typedef struct Unk089CC438_4A58_640_5A {
    /* 0x0 */ signed char unk0[43];
} Unk089CC438_4A58_640_5A;

/* one line of a history of 10, the newest first; func_08858904 adds one */
typedef struct Unk089CC438_4A58_640 {
    /* 0x0 */ Unk089CC438_4A58_640_0 unk0;
    /* 0x4 */ short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ Unk089CC438_4A58_640_8 unk8;
    /* 0xC */ Unk089CC438_4A58_640_C unkC;
    /* 0x18 */ Unk089CC438_4A58_640_C unk18;
    /* 0x24 */ Unk089CC438_4A58_640_24 unk24;
    /* 0x5A */ Unk089CC438_4A58_640_5A unk5A;
} Unk089CC438_4A58_640;

/* The card of a player; 0x1078 bytes. The save holds the one of the player and 96 received ones
 * (role read from the code, hypothesis). func_088542EC copies it member by member. */
typedef struct Unk089CC438_4A58 {
    /* 0x0 */ signed char unk0[0x12]; /* name */
    /* 0x12 */ unsigned short unk12;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16[5];
    /* 0x20 */ unsigned short unk20[7];
    /* 0x30 */ unsigned int unk30;
    /* 0x34 */ signed char unk34[0x62];
    /* 0x96 */ unsigned char unk96;
    /* 0x97 */ unsigned char unk97;
    /* 0x98 */ unsigned char unk98;
    /* 0x9A */ Unk089CC438_4A58_9A unk9A;
    /* 0xA0 */ unsigned long long unkA0; /* one bit per monster met, D_08A62C7C->unk5B8 */
    /* 0xA8 */ unsigned int unkA8[7]; /* best times of the quests 4001 to 4007, func_0887A838 */
    /* 0xC4 */ signed char unkC4[7][0x12]; /* name of the partner for these times, func_0887A950 */
    /* 0x148 */ unsigned long long unk148; /* one bit per award, func_088551F0 */
    /* 0x150 */ Unk089CC438_4A58_150 unk150[31];
    /* 0x248 */ char unk248[8]; /* identifier of the card */
    /* 0x250 */ Unk089CC438_679A8 unk250[23];
    /* 0x2AC */ Unk089CC438_679A8 unk2AC[20][5];
    /* 0x43C */ Unk089CC438_679A8 unk43C[23];
    /* 0x498 */ Unk089CC438_679A8 unk498[20][5];
    /* 0x628 */ unsigned short unk628[11];
    /* 0x640 */ Unk089CC438_4A58_640 unk640[10];
    /* 0xB90 */ Unk089CC438_682E8 unkB90[13];
    /* 0xED0 */ Unk089CC438_4A58_ED0 unkED0[5];
    /* 0xF5C */ Unk089CC438_4A58_ED0 unkF5C[5];
    /* 0xFE8 */ Unk089CC438_4A58_ED0 unkFE8[5];
    /* 0x1074 */ unsigned short unk1074;
    /* 0x1076 */ unsigned char unk1076;
    /* 0x1077 */ unsigned char unk1077;
} Unk089CC438_4A58;

typedef struct Unk089CC438_687D0 {
    /* 0x0 */ union { /* a date */
        float unk0;
        Unk089CC438_4A58_ED0_4 unk0_0;
    };
    /* 0x4 */ char unk4[34];
    /* 0x26 */ signed char unk26;
    char pad27[0x1];
} Unk089CC438_687D0;

/* unk696FC and unk69BEC */
typedef struct Unk089CC438_696FC {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ Unk089CC438_696FC_7 unk7;
    /* 0xA */ Unk089CC438_696FC_7 unkA;
    /* 0xD */ signed char unkD;
    /* 0xE */ signed char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ Unk089CC438_390 unk12; /* item and count */
    /* 0x16 */ unsigned char unk16;
    char pad17[0x1];
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
    /* 0x20 */ unsigned short unk20;
    /* 0x22 */ unsigned short unk22;
    /* 0x24 */ unsigned char unk24;
    /* 0x25 */ unsigned char unk25;
    /* 0x26 */ unsigned short unk26;
    /* 0x28 */ unsigned char unk28;
    /* 0x29 */ signed char unk29;
    /* 0x2A */ short unk2A;
    /* 0x2C */ unsigned char unk2C;
    char pad2D[0x3];
    /* 0x30 */ unsigned int unk30;    /* 0x34 */ Unk089CC438_696FC_34 unk34;
    /* 0x3C */ Unk089CC438_696FC_34 unk3C;
    /* 0x44 */ Unk089CC438_696FC_7 unk44;
    /* 0x47 */ Unk089CC438_696FC_7 unk47;
    /* 0x4A */ unsigned char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ unsigned char unk4C;
    /* 0x4D */ unsigned char unk4D;
    /* 0x4E */ Unk089CC438_696FC_4E unk4E;
    /* 0x60 */ Unk089CC438_696FC_60 unk60; /* name */
} Unk089CC438_696FC;

typedef struct Unk089CC438_6A2E8 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4[12];
    /* 0x1C */ unsigned char unk1C[12];
} Unk089CC438_6A2E8;

typedef struct Unk089CC438_6A54A {
    /* 0x0 */ short unk0;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
} Unk089CC438_6A54A;

typedef struct Unk089CC438_6AC3E {
    unsigned char unk0_0 : 4;
    unsigned char unk0_4 : 4;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
} Unk089CC438_6AC3E;

typedef struct Unk089CC438_47D4 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2[5];
    /* 0xC */ Unk089CC438_6AC3E unkC[5];
} Unk089CC438_47D4;

/* Its parts. The names of their fields are offsets from the start of the part. */

/* The end is the last field read through its pointers. */
typedef struct Unk089CC438_696F4 {
    /* 0x0 */ int unk0;
    /* 0x4 */ signed char unk4;
    /* 0x5 */ signed char unk5;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
    /* 0x8 */ Unk089CC438_696FC unk8[5];
    /* 0x238 */ unsigned char unk238;
    /* 0x239 */ unsigned char unk239;
    /* 0x23A */ unsigned char unk23A;
    /* 0x23B */ unsigned char unk23B;
    /* 0x23C */ unsigned char unk23C;
    /* 0x23D */ unsigned char unk23D[4];
    /* 0x241 */ unsigned char unk241;
    /* 0x242 */ unsigned char unk242;
    char pad243[0x1];
    /* 0x244 */ short unk244;
    /* 0x246 */ signed char unk246;
    /* 0x247 */ signed char unk247;
    /* 0x248 */ signed char unk248;
    /* 0x249 */ signed char unk249;
    /* 0x24A */ signed char unk24A;
    /* 0x24B */ signed char unk24B;
    /* 0x24C */ signed char unk24C;
    /* 0x24D */ signed char unk24D;
    /* 0x24E */ unsigned char unk24E[5];
    char pad253[0x1];
} Unk089CC438_696F4;

typedef struct Unk089CC438_6A238_128 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned short unk4[8];
    /* 0x14 */ signed char unk14[8];
    /* 0x1C */ unsigned int unk1C;
    /* 0x20 */ unsigned short unk20;
    /* 0x22 */ unsigned char unk22;
    char pad23[0x1];
} Unk089CC438_6A238_128;

/* One part up to its end: func_09A64EB0_edit_task fills all of it from the same pointer. */
typedef struct Unk089CC438_6A238 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned short unk8[5][4];
    /* 0x30 */ unsigned short unk30[5][4];
    /* 0x58 */ unsigned short unk58[3][8];
    /* 0x88 */ unsigned short unk88[3][6];
    /* 0xAC */ short unkAC;
    /* 0xAE */ unsigned short unkAE;
    /* 0xB0 */ Unk089CC438_6A2E8 unkB0[3];
    /* 0x128 */ Unk089CC438_6A238_128 unk128;
} Unk089CC438_6A238;

/* Cleared, saved and loaded whole (0x6A938 bytes, unit_0884F8D4, unit_088BA870, unit_088BC7F0). */
typedef struct Unk089CC438_4A0 {
    /* 0x0 */ unsigned short unk0[9];
    /* 0x12 */ unsigned char unk12;
    /* 0x13 */ unsigned char unk13;
    /* 0x14 */ unsigned char unk14;
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ unsigned char unk16;
    /* 0x17 */ unsigned char unk17;
    /* 0x18 */ unsigned short unk18;
    char pad1A[0x2];
    /* 0x1C */ int unk1C;
    /* 0x20 */ Unk089CC438_4C0 unk20[6];
    /* 0x68 */ unsigned short unk68[32];
    /* 0xA8 */ Unk089CC438_4C0 unkA8[1000];
    /* 0x2F88 */ Unk089CC438_390 unk2F88[1000];
    /* 0x3F28 */ Unk089CC438_390 unk3F28[24];
    /* 0x3F88 */ unsigned int unk3F88[16];
    /* 0x3FC8 */ unsigned int unk3FC8;
    /* 0x3FCC */ unsigned char unk3FCC[64];
    /* 0x400C */ unsigned char unk400C[8];
    char pad4014[0x2];
    /* 0x4016 */ unsigned short unk4016;
    /* 0x4018 */ int unk4018;
    /* 0x401C */ unsigned char unk401C;
    /* 0x401D */ unsigned char unk401D;
    /* 0x401E */ unsigned short unk401E;
    /* 0x4020 */ unsigned short unk4020[6];
    /* 0x402C */ unsigned short unk402C[90];
    /* 0x40E0 */ unsigned short unk40E0[90];
    /* 0x4194 */ unsigned short unk4194[90];
    /* 0x4248 */ unsigned short unk4248[90];
    /* 0x42FC */ unsigned int unk42FC[14];
    /* 0x4334 */ Unk089CC438_47D4 unk4334[20];
    char pad45B4[0x4];
    /* 0x45B8 */ Unk089CC438_4A58 unk45B8[96];
    /* 0x672B8 */ Unk089CC438_4A58 unk672B8; /* the card of the player */
    /* 0x68330 */ Unk089CC438_687D0 unk68330[96];
    /* 0x69230 */ unsigned short unk69230;
    /* 0x69232 */ signed char unk69232;
    char pad69233[0x1];
    /* 0x69234 */ int unk69234[4];
    /* 0x69244 */ unsigned int unk69244;
    /* 0x69248 */ int unk69248;
    /* 0x6924C */ unsigned int unk6924C;
    /* 0x69250 */ int unk69250;
    /* 0x69254 */ Unk089CC438_696F4 unk69254;
    /* 0x694A8 */ Unk089CC438_696FC unk694A8;
    /* 0x69518 */ Unk089CC438_696FC unk69518[5];
    char pad69748[0x4];
    /* 0x6974C */ Unk089CC438_696FC unk6974C[13];
    /* 0x69CFC */ unsigned char unk69CFC;
    /* 0x69CFD */ unsigned char unk69CFD[3];
    /* 0x69D00 */ unsigned short unk69D00;
    char pad69D02[0x6];
    /* 0x69D08 */ unsigned long long unk69D08[13];
    /* 0x69D70 */ unsigned char unk69D70;
    char pad69D71[0x13];
    /* 0x69D84 */ char unk69D84[0x14]; /* a name */
    /* 0x69D98 */ Unk089CC438_6A238 unk69D98;
    /* 0x69EE4 */ int unk69EE4[96];
    /* 0x6A064 */ unsigned int unk6A064[14];
    /* 0x6A09C */ unsigned char unk6A09C[14];
    /* 0x6A0AA */ Unk089CC438_6A54A unk6A0AA[5][8];
    /* 0x6A14A */ unsigned char unk6A14A;
    /* 0x6A14B */ unsigned char unk6A14B;
    /* 0x6A14C */ unsigned char unk6A14C[0x44C]; /* two entries in a byte, as the next two */
    /* 0x6A598 */ unsigned char unk6A598[0x19F];
    /* 0x6A737 */ unsigned char unk6A737[0x64];
    /* 0x6A79B */ unsigned char unk6A79B;
    /* 0x6A79C */ unsigned char unk6A79C;
    /* 0x6A79D */ unsigned char unk6A79D;
    union {
        /* 0x6A79E */ Unk089CC438_6AC3E unk6A79E[5];
        /* 0x6A79E */ unsigned char unk6A79E_0[5][4]; /* the same, byte by byte (func_09AEC1B8_lobby_task) */
    };
    char pad6A7B2[0x2];
    /* 0x6A7B4 */ unsigned int unk6A7B4[40];
    char pad6A854[0x20];
    /* 0x6A874 */ char unk6A874[0x62];
    /* 0x6A8D6 */ unsigned short unk6A8D6;
    /* 0x6A8D8 */ unsigned int unk6A8D8;
    /* 0x6A8DC */ unsigned int unk6A8DC[11]; /* uses of each kind of weapon (func_08858E48) */
    char pad6A908[0x1];
    /* 0x6A909 */ unsigned char unk6A909;
    char pad6A90A[0x2];
    /* 0x6A90C */ unsigned int unk6A90C[9]; /* bits set by func_09AA5670_lobby_task: its second list from the word 7 */
    /* 0x6A930 */ unsigned char unk6A930;
    char pad6A931[0x7];
} Unk089CC438_4A0;

/* The object that D_089CC438 points to, one for the whole game. Each field is proven by the
 * matched code that reads it at that offset, from the global or in a function that always
 * receives the object, with one size in all the units; some fields are read only once. The
 * sign of the 32-bit fields is the most frequent one, not proven. The name of a field is its
 * offset. The bounds of the tables are the offsets where the next known part starts, most of
 * them the exact end of a whole number of elements. The size of the object is not known.
 * Plain C types only: the units define their own u8/s16/f32 typedefs. */
#ifdef __cplusplus
struct Unk089CC438;
extern "C" Unk089CC438 *D_089CC438;
struct Unk089CC438 : public UnkSingleton<Unk089CC438, &D_089CC438> {
    Unk089CC438(); /* func_0884F8D4 */
    ~Unk089CC438(); /* func_0884FA0C */
#else
typedef struct Unk089CC438 {
#endif
    char pad0[0x1];
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ signed char unk8;
    /* 0x9 */ signed char unk9;
    /* 0xA */ short unkA;
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    char padE[0x2];
    /* 0x10 */ unsigned char unk10;
    char pad11[0xB];
    /* 0x1C */ unsigned short unk1C;
    char pad1E[0x2];
    /* 0x20 */ unsigned short unk20;
    char pad22[0x2];
    /* 0x24 */ signed char unk24[4];
    /* 0x28 */ unsigned char unk28;
    char pad29[0x1];
    /* 0x2A */ unsigned char unk2A;
    char pad2B[0x1];
    /* 0x2C */ short unk2C;
    /* 0x2E */ unsigned char unk2E;
    char pad2F[0x1];
    /* 0x30 */ Unk089CC438_30 unk30[6];
    /* 0x378 */ unsigned char unk378;
    char pad379[0x7];
    /* 0x380 */ unsigned char unk380;
    /* 0x381 */ unsigned char unk381;
    char pad382[0x6];
    /* 0x388 */ short unk388;
    /* 0x38A */ unsigned char unk38A;
    /* 0x38B */ unsigned char unk38B;
    /* 0x38C */ unsigned char unk38C;
    /* 0x38D */ unsigned char unk38D;
    /* 0x38E */ unsigned char unk38E;
    /* 0x38F */ signed char unk38F;
    /* 0x390 */ Unk089CC438_390 unk390[32];
    /* 0x410 */ unsigned int unk410[2];
    /* 0x418 */ unsigned char unk418;
    /* 0x419 */ unsigned char unk419;
    /* 0x41A */ unsigned char unk41A;
    char pad41B[0x5];
    /* 0x420 */ unsigned char unk420;
    char pad421[0x1];
    /* 0x422 */ unsigned char unk422;
    /* 0x423 */ unsigned char unk423;
    /* 0x424 */ char *unk424;
    /* 0x428 */ char unk428[0x54]; /* name of the quest */
    /* 0x47C */ int unk47C;
    /* 0x480 */ unsigned char unk480;
    char pad481[0x1];
    /* 0x482 */ unsigned short unk482;
    /* 0x484 */ unsigned short unk484;
    char pad486[0x2];
    /* 0x488 */ int unk488;
    /* 0x48C */ int unk48C;
    /* 0x490 */ int unk490;
    /* 0x494 */ unsigned char unk494;
    char pad495[0x3];
    /* 0x498 */ int unk498;
    char pad49C[0x4];
    /* 0x4A0 */ Unk089CC438_4A0 unk4A0;
    /* 0x6ADD8 */ signed char unk6ADD8;
    /* 0x6ADD9 */ signed char unk6ADD9;
    /* 0x6ADDA */ signed char unk6ADDA;
    /* 0x6ADDB */ signed char unk6ADDB;
    /* 0x6ADDC */ signed char unk6ADDC;
    /* 0x6ADDD */ signed char unk6ADDD;
    /* 0x6ADDE */ signed char unk6ADDE;
    /* 0x6ADDF */ signed char unk6ADDF;
    /* 0x6ADE0 */ signed char unk6ADE0;
    /* 0x6ADE1 */ signed char unk6ADE1;
    /* 0x6ADE2 */ signed char unk6ADE2;
    /* 0x6ADE3 */ signed char unk6ADE3;
    /* 0x6ADE4 */ signed char unk6ADE4;
    /* 0x6ADE5 */ signed char unk6ADE5;
    char pad6ADE6[0x2];
    /* 0x6ADE8 */ int unk6ADE8;
    /* 0x6ADEC */ int unk6ADEC;
    /* 0x6ADF0 */ int unk6ADF0;
    /* 0x6ADF4 */ int unk6ADF4;
    /* 0x6ADF8 */ int unk6ADF8;
    /* 0x6ADFC */ Unk089CC438_390 unk6ADFC[24];
    char pad6AE5C[0x48];
    /* 0x6AEA4 */ unsigned char unk6AEA4;
    char pad6AEA5[0x1];
    /* 0x6AEA6 */ Unk089CC438_390 unk6AEA6[25];
    /* 0x6AF0A */ signed char unk6AF0A;
    /* 0x6AF0B */ signed char unk6AF0B;
    /* 0x6AF0C */ unsigned char unk6AF0C;
    char pad6AF0D[0x1];
    /* 0x6AF0E */ unsigned short unk6AF0E;
    /* 0x6AF10 */ unsigned char unk6AF10;
    char pad6AF11[0x1];
    /* 0x6AF12 */ unsigned short unk6AF12;
    /* 0x6AF14 */ int unk6AF14;
    /* 0x6AF18 */ signed char unk6AF18;
    /* 0x6AF19 */ unsigned char unk6AF19;
    /* 0x6AF1A */ unsigned char unk6AF1A;
    /* 0x6AF1B */ unsigned char unk6AF1B;
    /* 0x6AF1C */ signed char unk6AF1C;
    /* 0x6AF1D */ signed char unk6AF1D;
    /* 0x6AF1E */ signed char unk6AF1E;
    /* 0x6AF1F */ signed char unk6AF1F;
    /* 0x6AF20 */ signed char unk6AF20;
    /* 0x6AF21 */ signed char unk6AF21;
    /* 0x6AF22 */ signed char unk6AF22;
    /* 0x6AF23 */ signed char unk6AF23;
    /* 0x6AF24 */ signed char unk6AF24;
    /* 0x6AF25 */ signed char unk6AF25;
    /* 0x6AF26 */ signed char unk6AF26;
    /* 0x6AF27 */ signed char unk6AF27;
    /* 0x6AF28 */ signed char unk6AF28;
    /* 0x6AF29 */ signed char unk6AF29;
    char pad6AF2A[0x2];
    /* 0x6AF2C */ int unk6AF2C; /* copies of unk6ADE8 to unk6ADF4 (func_088572E8) */
    /* 0x6AF30 */ int unk6AF30;
    /* 0x6AF34 */ int unk6AF34;
    /* 0x6AF38 */ int unk6AF38;
    /* 0x6AF3C */ int unk6AF3C;
#ifdef __cplusplus
};
#else
} Unk089CC438;
#endif

/* The file of the saved data, a buffer of 0x16A100 bytes that the object at D_09A44C60 holds at +0x94C: a head of 0x1000
 * bytes, three slots, six blocks of 0x6810 bytes, and at the end the digest (unit_088C022C, unit_088C0468). */
typedef struct Unk09A44C60_94C_1000 {
    /* 0x0 */ Unk089CC438_4A0 unk0;
    char pad6A938[0x7C8];
} Unk09A44C60_94C_1000;

typedef struct Unk09A44C60_94C_142300 {
    /* 0x0 */ int unk0;
    char pad4[0x67FC];
    /* 0x6800 */ char unk6800[16];
} Unk09A44C60_94C_142300;

typedef struct Unk09A44C60_94C_16A0DC {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4[2];
    /* 0xC */ unsigned char unkC[20];
    /* 0x20 */ int unk20;
} Unk09A44C60_94C_16A0DC;

typedef struct Unk09A44C60_94C {
    /* 0x0 */ unsigned char unk0[14];
    char padE[0x2];
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    char pad28[0xFD8];
    /* 0x1000 */ Unk09A44C60_94C_1000 unk1000[3];
    /* 0x142300 */ Unk09A44C60_94C_142300 unk142300[6];
    char pad169360[0xD7C];
    /* 0x16A0DC */ Unk09A44C60_94C_16A0DC unk16A0DC;
} Unk09A44C60_94C;

#endif
