#ifndef UNK_PARTS_H
#define UNK_PARTS_H

#include "unk_singleton.h"

/* Small parts of the object of D_08A631A0 (unk_main.h). The roles are read from the code that uses
 * them. */

/* a text field of sceUtilityOskInitStart, filled by func_08868CE8; 0x34 bytes */
typedef struct Unk08A62C60_40 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ void *unk20; /* text before */
    /* 0x24 */ int unk24; /* characters in the text typed */
    /* 0x28 */ unsigned short *unk28; /* text typed */
    /* 0x2C */ int unk2C; /* result: 1 cancelled, 2 changed (hypothesis) */
    /* 0x30 */ int unk30;
} Unk08A62C60_40;

/* Object of D_08A62C60: the keyboard of the system, part 0xF0AABC of Unk08A631A0. The first 0x40
 * bytes are the parameters of sceUtilityOskInitStart. */
#ifdef __cplusplus
struct Unk08A62C60;
extern "C" Unk08A62C60 *D_08A62C60;
struct Unk08A62C60 : public UnkSingleton<Unk08A62C60, &D_08A62C60> {
    Unk08A62C60() { unk74 = 0; } /* func_088983E8 */
#else
typedef struct Unk08A62C60 {
#endif
    /* 0x0 */ int unk0; /* 0x40, size of the parameters */
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ int unk1C[5];
    /* 0x30 */ int unk30; /* number of fields */
    /* 0x34 */ Unk08A62C60_40 *unk34;
    /* 0x38 */ int unk38[2];
    /* 0x40 */ Unk08A62C60_40 unk40;
    /* 0x74 */ unsigned char unk74; /* 1 while the keyboard is open */
    /* 0x75 */ unsigned char unk75; /* language, from Unk08A631A0.unkF7A574 */
    /* 0x76 */ unsigned char unk76;
    /* 0x77 */ unsigned char unk77;
    char pad78[0x4];
#ifdef __cplusplus
};
#else
} Unk08A62C60;
#endif

/* Object of D_09A1FDDC: the state of the ad hoc network, part 0xF0AB38 of Unk08A631A0 */
#ifdef __cplusplus
struct Unk09A1FDDC;
extern "C" Unk09A1FDDC *D_09A1FDDC;
struct Unk09A1FDDC : public UnkSingleton<Unk09A1FDDC, &D_09A1FDDC> {
    Unk09A1FDDC() {} /* func_088983D8 */
#else
typedef struct Unk09A1FDDC {
#endif
    /* 0x0 */ int unk0; /* last event, func_088ADEF0 */
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8; /* state, func_088ACB1C */
    /* 0xC */ unsigned char unkC; /* 1 while a change of state is awaited */
    /* 0xD */ unsigned char unkD;
    char padE[0x2];
#ifdef __cplusplus
};
#else
} Unk09A1FDDC;
#endif

/* Object of D_09A1DAEC: what the players send to each other during a quest, part 0xF0C6B0 of
 * Unk08A631A0 */
#ifdef __cplusplus
struct Unk09A1DAEC;
extern "C" Unk09A1DAEC *D_09A1DAEC;
struct Unk09A1DAEC : public UnkSingleton<Unk09A1DAEC, &D_09A1DAEC> {
    Unk09A1DAEC() { unk0 = 0; } /* func_088983B0 */
#else
typedef struct Unk09A1DAEC {
#endif
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2[4]; /* for each player */
    /* 0x6 */ unsigned char unk6; /* number of the player */
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ short unkA[4]; /* for each player */
    /* 0x12 */ unsigned char unk12[8];
    char pad1A[0x156];
    /* 0x170 */ unsigned char unk170;
    /* 0x171 */ unsigned char unk171; /* a bit for each player, func_088AB4B0 */
    /* 0x172 */ unsigned char unk172; /* a bit for each player, func_088AB4B0 */
    /* 0x173 */ unsigned char unk173; /* a bit for each player, func_088AB490 */
    /* 0x174 */ unsigned char unk174;
    /* 0x175 */ unsigned char unk175;
    /* 0x176 */ unsigned char unk176; /* the switch of the wireless network is on */
    char pad177[0x9];
#ifdef __cplusplus
};
#else
} Unk09A1DAEC;
#endif

/* what a scene does at one frame */
typedef struct Unk09A4F06C_Act {
    /* 0x0 */ int unk0; /* frame, -1 at the end */
    /* 0x4 */ int unk4;
    /* 0x8 */ unsigned int unk8;
} Unk09A4F06C_Act;

/* a scene, D_089B5648 and the next ones; 0x2C bytes */
struct Unk09A4F06C;
struct Unk09A4F06C_4;
typedef struct Unk09A4F06C_Rec {
    /* 0x0 */ unsigned short unk0; /* id tested by func_0884FB38 */
    /* 0x2 */ unsigned short unk2; /* area */
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned char unkA; /* flags */
    /* 0xB */ unsigned char unkB;
    /* 0xC */ int unkC;
#ifdef __cplusplus
    /* 0x10 */ int (Unk09A4F06C::*unk10)(Unk09A4F06C_4 *); /* func_088CD2D4 */
    /* 0x1C */ int (Unk09A4F06C::*unk1C)(Unk09A4F06C_4 *); /* func_088CD3FC */
#else
    /* 0x10 */ int unk10[3]; /* pointers to member functions */
    /* 0x1C */ int unk1C[3];
#endif
    /* 0x28 */ Unk09A4F06C_Act *unk28;
} Unk09A4F06C_Rec;

/* a scene of the quest; 0x20 bytes */
typedef struct Unk09A4F06C_4 {
    /* 0x0 */ unsigned char unk0; /* used */
    /* 0x1 */ unsigned char unk1; /* step */
    char pad2[0x1A];
    /* 0x1C */ Unk09A4F06C_Rec *unk1C;
} Unk09A4F06C_4;

/* Object of D_09A4F06C: the scenes shown during a quest, part 0xF7A29C of Unk08A631A0 */
#ifdef __cplusplus
struct Unk09A4F06C;
extern "C" Unk09A4F06C *D_09A4F06C;
struct Unk09A4F06C : public UnkSingleton<Unk09A4F06C, &D_09A4F06C> {
    Unk09A4F06C() {} /* func_08898360 */
    int func_088CD2D4(Unk09A4F06C_4 *);
    int func_088CD3FC(Unk09A4F06C_4 *);
#else
typedef struct Unk09A4F06C {
#endif
    /* 0x0 */ unsigned char unk0; /* 1 while a scene plays */
    /* 0x1 */ unsigned char unk1; /* its number in unk4 */
    /* 0x4 */ Unk09A4F06C_4 unk4[4];
    char pad84[0x4];
    /* 0x88 */ int unk88; /* a scene must play */
    char pad8C[0xC];
    /* 0x98 */ unsigned char unk98; /* a bit for each player who skips the scene */
    /* 0x99 */ unsigned char unk99; /* the scene is skipped */
    /* 0x9A */ unsigned char unk9A;
    /* 0x9B */ unsigned char unk9B;
    /* 0x9C */ int unk9C; /* counter */
#ifdef __cplusplus
};
#else
} Unk09A4F06C;
#endif

#endif
