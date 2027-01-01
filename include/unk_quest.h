#ifndef UNK_QUEST_H
#define UNK_QUEST_H

#include "unk_objects.h"
#include "unk_singleton.h"

/* 0x4 bytes, cleared by func_08869904 */
typedef struct Unk08A62C7C_6C {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ signed char unk2;
    char pad3[0x1];
} Unk08A62C7C_6C;

/* 0x88 bytes: size from the memset in unit_09A5F768; the first 0x24 bytes are those of func_088585E8 */
typedef struct Unk08A62C7C_684 {
    char pad0[0x1];
    /* 0x1 */ signed char unk1;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ unsigned char unk8[3];
    char padB[0x1];
    /* 0xC */ int unkC[3];
    /* 0x18 */ int unk18[3];
    /* 0x24 */ char unk24[0x64];
} Unk08A62C7C_684;

/* 0x8 bytes */
typedef struct Unk08A62C7C_728 {
    /* 0x0 */ int unk0; /* flags */
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ short unk6;
} Unk08A62C7C_728;

/* 0x8 bytes */
typedef struct Unk08A62C7C_74C {
    /* 0x0 */ int unk0;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7; /* the rank, from 1 (func_0886BE50) */
} Unk08A62C7C_74C;

/* 0x2C bytes */
/* a monster of the quest, in the file of the quest; the list ends with a negative unk0 */
typedef struct Unk08A62C7C_768_0 {
    /* 0x0 */ short unk0; /* the kind */
    /* 0x2 */ short unk2; /* with the fields up to 0x32: copied to the monster by func_09AB2CC8_game_task */
    /* 0x4 */ signed char unk4; /* how many are left (func_0886AB7C) */
    /* 0x5 */ signed char unk5;
    /* 0x6 */ signed char unk6;
    char pad7[0x1];
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ signed char unkA;
    /* 0xB */ signed char unkB;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ int unk1C;
    /* 0x20 */ float unk20[3]; /* the position */
    /* 0x2C */ short unk2C; /* the rank of the record, set by func_0886D5E4 */
    /* 0x2E */ short unk2E;
    /* 0x30 */ unsigned short unk30;
    /* 0x32 */ short unk32;
    /* 0x34 */ signed char unk34;
    /* 0x35 */ signed char unk35;
    char pad36[0x6];
} Unk08A62C7C_768_0;

/* the monsters of one place, in the file of the quest; the list ends with a unk8 of 0 */
typedef struct Unk08A62C7C_71C {
    /* 0x0 */ int unk0; /* the place (func_088697D4) */
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8; /* offset in the file: a list of kinds, ended with -1 */
    /* 0xC */ int unkC; /* offset in the file: Unk08A62C7C_768_0 */
} Unk08A62C7C_71C;

typedef struct Unk08A62C7C_768 {
    /* 0x0 */ Unk08A62C7C_768_0 *unk0[5];
    /* 0x14 */ signed char unk14[5];
    /* 0x19 */ unsigned char unk19[5];
    /* 0x1E */ signed char unk1E; /* number of elements */
    /* 0x1F */ signed char unk1F; /* the current one */
    /* 0x20 */ unsigned char unk20[5]; /* one bit for each player (func_0886A7D8) */
    /* 0x25 */ unsigned char unk25[5];
    char pad2A[0x2];
} Unk08A62C7C_768;

/* the head of the file of the quest, D_08A5C440: 0x6800 bytes (func_09A8E188_lobby_task); the first fields are offsets in it */
typedef struct Unk08A62C7C_4C {
    /* 0x0 */ int unk0; /* Unk08A62C7C_68 */
    char pad4[0x4];
    /* 0x8 */ int unk8; /* offset in the file (func_08869880) */
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14; /* Unk08A62C7C_71C */
    /* 0x18 */ int unk18;
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    char pad24[0x4];
    /* 0x28 */ Unk08A62C7C_74C unk28[2];
    /* 0x38 */ short unk38;
    char pad3A[0x2];
    /* 0x3C */ int unk3C;
    /* 0x40 */ int unk40;
    /* 0x44 */ signed char unk44;
    /* 0x45 */ signed char unk45;
    /* 0x46 */ signed char unk46;
    /* 0x47 */ signed char unk47;
    /* 0x48 */ signed char unk48;
    /* 0x49 */ signed char unk49;
    /* 0x4A */ signed char unk4A;
    /* 0x4B */ signed char unk4B;
} Unk08A62C7C_4C;

/* the description of the quest, in its file */
typedef struct Unk08A62C7C_68 {
    /* 0x0 */ int unk0; /* flags */
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14; /* offset in the file */
    /* 0x18 */ unsigned short unk18;
    /* 0x1A */ signed char unk1A;
    char pad1B[0x1];
    /* 0x1C */ signed char unk1C;
    char pad1D[0x1];
    /* 0x1E */ signed char unk1E;
    char pad1F[0x1];
    /* 0x20 */ int unk20[2][2];
} Unk08A62C7C_68;

/* The object of D_08A62C7C, 0x8A8 bytes: func_088698B8 clears it whole, func_08869904 sets it up.
 * The fields are those read by the functions that always receive this object, and by the units
 * that name it (2026-12-24). The sign of the 8 and 16-bit fields is the most frequent one, not
 * proven. */
#ifdef __cplusplus
struct Unk08A62C7C;
extern "C" Unk08A62C7C *D_08A62C7C;
struct Unk08A62C7C : public UnkSingleton<Unk08A62C7C, &D_08A62C7C> {
    Unk08A62C7C() {} /* func_088983A0 */
#else
typedef struct Unk08A62C7C {
#endif
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    char pad2[0x1];
    /* 0x3 */ signed char unk3;
    /* 0x4 */ signed char unk4;
    char pad5[0x1];
    /* 0x6 */ signed char unk6;
    char pad7[0x1];
    /* 0x8 */ signed char unk8;
    /* 0x9 */ signed char unk9;
    char padA[0x2];
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ short unk1C;
    /* 0x1E */ short unk1E;
    /* 0x20 */ signed char unk20;
    /* 0x21 */ signed char unk21;
    char pad22[0x2];
    /* 0x24 */ char *unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ unsigned int unk30;
    char pad34[0x16];
    /* 0x4A */ unsigned char unk4A;
    char pad4B[0x1];
    /* 0x4C */ Unk08A62C7C_4C *unk4C;
    /* 0x50 */ int unk50;
    /* 0x54 */ char *unk54;
    /* 0x58 */ int unk58;
    /* 0x5C */ char *unk5C;
    /* 0x60 */ int unk60;
    char pad64[0x4];
    /* 0x68 */ Unk08A62C7C_68 *unk68;
    /* 0x6C */ Unk08A62C7C_6C unk6C[5];
    /* 0x80 */ signed char unk80;
    /* 0x81 */ signed char unk81;
    /* 0x82 */ signed char unk82;
    /* 0x83 */ signed char unk83;
    /* 0x84 */ unsigned char unk84[4][2]; /* one for each player */
    /* 0x8C */ Unk08A62C7C_6C unk8C[32];
    /* 0x10C */ int unk10C;
    /* 0x110 */ int unk110;
    /* 0x114 */ short unk114;
    /* 0x116 */ signed char unk116;
    /* 0x117 */ signed char unk117;
    /* 0x118 */ int unk118;
    /* 0x11C */ signed char unk11C;
    /* 0x11D */ unsigned char unk11D[15];
    char pad12C[0x1];
    /* 0x12D */ signed char unk12D;
    /* 0x12E */ signed char unk12E;
    /* 0x12F */ signed char unk12F;
    /* 0x130 */ signed char unk130;
    /* 0x131 */ signed char unk131;
    /* 0x132 */ unsigned short unk132;
    /* the tables of 90 elements are indexed by UnkObj_A.unk1E8 */
    /* 0x134 */ unsigned short unk134[90];
    /* 0x1E8 */ unsigned short unk1E8[90];
    /* 0x29C */ unsigned short unk29C[90];
    /* 0x350 */ unsigned short unk350[90];
    /* 0x404 */ unsigned short unk404[90];
    /* 0x4B8 */ unsigned short unk4B8[90];
    /* 0x56C */ unsigned int unk56C[16]; /* one bit for each entry (func_08873614); the number is that of the free bytes */
    /* 0x5AC */ signed char unk5AC;
    char pad5AD[0x3];
    /* 0x5B0 */ int unk5B0[2];
    /* 0x5B8 */ unsigned long long unk5B8;
    /* 0x5C0 */ short unk5C0;
    /* 0x5C2 */ unsigned char unk5C2[90];
    /* 0x61C */ unsigned char unk61C[90];
    char pad676[0x2];
    /* 0x678 */ int unk678;
    /* 0x67C */ signed char unk67C;
    /* 0x67D */ signed char unk67D;
    /* 0x67E */ signed char unk67E;
    /* 0x67F */ signed char unk67F;
    /* 0x680 */ signed char unk680;
    /* 0x681 */ signed char unk681;
    /* 0x682 */ unsigned short unk682;
    /* 0x684 */ Unk08A62C7C_684 unk684;
    /* 0x70C */ unsigned char unk70C;
    char pad70D[0x3];
    /* 0x710 */ int unk710;
    /* 0x714 */ unsigned short unk714;
    /* 0x716 */ unsigned char unk716;
    char pad717[0x1];
    /* 0x718 */ int *unk718; /* offsets in the file of a Unk08A62C7C_71C for each place, ended with 0 */
    /* 0x71C */ Unk08A62C7C_71C *unk71C;
    /* 0x720 */ UnkObj_A *unk720; /* a monster, from func_09AB2958 */
    /* 0x724 */ signed char unk724;
    char pad725[0x3];
    /* 0x728 */ Unk08A62C7C_728 unk728[2];
    /* 0x738 */ Unk08A62C7C_728 unk738[2];
    char pad748[0x2];
    /* 0x74A */ unsigned char unk74A;
    char pad74B[0x1];
    /* 0x74C */ Unk08A62C7C_74C unk74C[2];
    /* 0x75C */ unsigned char unk75C[6];
    /* 0x762 */ unsigned char unk762[5];
    /* 0x767 */ unsigned char unk767;
    /* 0x768 */ Unk08A62C7C_768 unk768[2];
    /* 0x7C0 */ signed char unk7C0;
    signed char unk7C1[0xB]; /* a text (func_0886F894) */
    /* 0x7CC */ signed char unk7CC[90];
    char pad826[0x2];
    /* 0x828 */ struct Unk08869570_r *unk828[20]; /* points used (func_088738D4) */
    /* 0x878 */ unsigned short unk878[20]; /* how many of each unk828 */
    /* 0x8A0 */ unsigned int unk8A0;
    /* 0x8A4 */ unsigned char unk8A4;
    char pad8A5[0x3];
#ifdef __cplusplus
};
#else
} Unk08A62C7C;
#endif

#endif
