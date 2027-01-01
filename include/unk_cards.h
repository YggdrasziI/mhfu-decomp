#ifndef UNK_CARDS_H
#define UNK_CARDS_H

#include "unk_game.h"
#include "unk_singleton.h"

typedef struct Unk09A5242C_2C {
    /* 0x0 */ unsigned short unk0; /* 2: sent, func_088FC724 */
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ char unk4[0x12]; /* name of the player */
    /* 0x16 */ char unk16[6]; /* address of the console */
} Unk09A5242C_2C;

/* a card received from another player */
typedef struct Unk09A5242C_188 {
    /* 0x0 */ char unk0[6];
    /* 0x6 */ char unk6[8];
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ unsigned short unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ Unk089CC438_4A58 unk18;
} Unk09A5242C_188;

typedef struct Unk09A5242C_BC28 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
} Unk09A5242C_BC28;

/* Object of D_09A5242C: the screens of the cards of the players, func_088EFF78 to func_088FD170
 * (role read from the code, hypothesis). At least 0xC2B2 bytes. */
#ifdef __cplusplus
struct Unk09A5242C;
extern "C" Unk09A5242C *D_09A5242C;
struct Unk09A5242C : public UnkSingleton<Unk09A5242C, &D_09A5242C> {
    Unk09A5242C(); /* func_088EFF78 */
    ~Unk09A5242C(); /* func_088EFF88 */
#else
typedef struct Unk09A5242C {
#endif
    /* 0x0 */ signed char unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ char *unk8;
    /* 0xC */ unsigned char unkC;
    /* 0xD */ signed char unkD; /* step */
    /* 0xE */ signed char unkE;
    /* 0xF */ signed char unkF;
    /* 0x10 */ signed char unk10; /* page of the card */
    /* 0x11 */ signed char unk11; /* column and line of the cursor */
    /* 0x12 */ signed char unk12;
    /* 0x13 */ signed char unk13;
    /* 0x14 */ signed char unk14;
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ signed char unk16;
    char pad17[0x1];
    /* 0x18 */ unsigned int unk18;
    /* 0x1C */ signed char unk1C;
    /* 0x1D */ signed char unk1D;
    /* 0x1E */ signed char unk1E;
    /* 0x1F */ signed char unk1F;
    /* 0x20 */ signed char unk20;
    /* 0x21 */ signed char unk21;
    /* 0x22 */ signed char unk22;
    /* 0x23 */ signed char unk23;
    /* 0x24 */ signed char unk24;
    /* 0x25 */ unsigned char unk25; /* yes or no */
    /* 0x28 */ int unk28;
    /* 0x2C */ Unk09A5242C_2C unk2C[3];
    /* 0x80 */ int unk80;
    /* 0x84 */ int unk84;
    /* 0x88 */ char unk88[0x100]; /* text */
    /* 0x188 */ Unk09A5242C_188 unk188[10];
    /* 0xA728 */ unsigned char unkA728; /* 1: a part of a card was received */
    /* 0xA729 */ signed char unkA729;
    /* 0xA72A */ signed char unkA72A;
    /* 0xA72B */ unsigned char unkA72B;
    /* 0xA72C */ unsigned char unkA72C;
    /* 0xA72D */ signed char unkA72D;
    /* 0xA730 */ Unk089CC438_4A58 *unkA730[96];
    /* 0xA8B0 */ Unk089CC438_687D0 *unkA8B0[96];
    /* 0xAA30 */ unsigned int unkAA30[96]; /* func_088F4A7C shows them with two decimals */
    /* 0xABB0 */ Unk089CC438_4A58 unkABB0; /* the shown card */
    /* 0xBC28 */ Unk09A5242C_BC28 unkBC28[0x1A2];
    /* 0xC2B0 */ unsigned short unkC2B0; /* number of unkBC28 */
#ifdef __cplusplus
};
#else
} Unk09A5242C;
#endif

#endif
