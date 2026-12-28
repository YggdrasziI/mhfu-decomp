#ifndef UNK_PACKETS_H
#define UNK_PACKETS_H

#include "unk_vec.h"

/* The messages about a monster between the consoles in a quest: built by func_09ACD758_game_task, read by
 * func_09ACE878_game_task. The first four kinds begin alike. */
typedef struct Unk09ACE878_3_0 {
    char pad0[0x2];
    /* 0x2 */ unsigned char unk2; /* kind */
    /* 0x3 */ unsigned char unk3; /* group */
    /* 0x4 */ unsigned char unk4; /* number of the monster */
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ short unkA;
    /* 0xC */ Vec3 unkC; /* position */
    /* 0x18 */ unsigned short unk18; /* angles */
    /* 0x1A */ unsigned short unk1A;
    /* 0x1C */ unsigned short unk1C;
    /* 0x1E */ signed char unk1E; /* two bytes for the kind of the monster: vfunc_AC to vfunc_C8 */
    /* 0x1F */ unsigned char unk1F;
    /* 0x20 */ unsigned char unk20;
    char pad21[0x1];
    /* 0x22 */ unsigned short unk22[9]; /* parts of the body */
} Unk09ACE878_3_0;

typedef struct Unk09ACE878_3_1 {
    /* 0x0 */ Unk09ACE878_3_0 unk0;
    /* 0x34 */ short unk34;
    /* 0x36 */ unsigned char unk36;
    /* 0x37 */ unsigned char unk37;
    /* 0x38 */ short unk38;
    /* 0x3A */ unsigned short unk3A;
    char pad3C[0x1];
    /* 0x3D */ unsigned char unk3D;
    /* 0x3E */ unsigned char unk3E_0 : 4;
    unsigned char unk3E_4 : 4;
    /* 0x3F */ unsigned char unk3F_0 : 1;
    unsigned char unk3F_1 : 1;
    unsigned char unk3F_2 : 4;
} Unk09ACE878_3_1;

typedef struct Unk09ACE878_3_2 {
    /* 0x0 */ Unk09ACE878_3_0 unk0;
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ short unk36;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned char unk3A_0 : 4;
    unsigned char unk3A_4 : 4;
    /* 0x3B */ unsigned char unk3B_0 : 1;
    unsigned char unk3B_1 : 1;
    unsigned char unk3B_2 : 4;
} Unk09ACE878_3_2;

typedef struct Unk09ACE878_3_3 {
    /* 0x0 */ Unk09ACE878_3_0 unk0;
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ short unk36;
    /* 0x38 */ unsigned short unk38;
    char pad3A[0x1];
    /* 0x3B */ unsigned char unk3B;
    /* 0x3C */ unsigned char unk3C_0 : 1;
    unsigned char unk3C_1 : 1;
    unsigned char unk3C_2 : 4;
} Unk09ACE878_3_3;

typedef struct Unk09ACE878_3_4 {
    /* 0x0 */ Unk09ACE878_3_0 unk0;
    /* 0x34 */ unsigned char unk34;
    char pad35[0x1];
    /* 0x36 */ short unk36;
    /* 0x38 */ short unk38;
    /* 0x3A */ unsigned char unk3A;
    /* 0x3B */ unsigned char unk3B;
    /* 0x3C */ unsigned char unk3C_0 : 4;
    unsigned char unk3C_4 : 4;
    /* 0x3D */ unsigned char unk3D_0 : 1;
    unsigned char unk3D_1 : 1;
    unsigned char unk3D_2 : 4;
} Unk09ACE878_3_4;

typedef struct Unk09ACE878_3_5 {
    char pad0[0x4];
    /* 0x4 */ unsigned char unk4; /* number of the monster */
    char pad5[0x1];
    /* 0x6 */ short unk6;
    /* 0x8 */ unsigned char unk8_0 : 4;
    unsigned char unk8_4 : 4;
    char pad9[0x3];
    /* 0xC */ Vec3 unkC; /* position */
} Unk09ACE878_3_5;

typedef union Unk09ACE878_3 {
    Unk09ACE878_3_1 unk0_1;
    Unk09ACE878_3_2 unk0_2;
    Unk09ACE878_3_3 unk0_3;
    Unk09ACE878_3_4 unk0_4;
    Unk09ACE878_3_5 unk0_5;
} Unk09ACE878_3;

#endif
