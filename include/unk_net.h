#ifndef UNK_NET_H
#define UNK_NET_H

#include "unk_singleton.h"

/* Object of D_09A0B544, 0x1B68 bytes, at 0xF0AB48 of Unk08A631A0. It looks tied to the ad hoc
 * network play (hypothesis). Sizes of the arrays from the loops and the offsets that follow them;
 * the sign of the 8 and 16-bit fields is the most frequent one, not proven. */

/* what a player announces: a name, then a block of data */
typedef struct Unk09A0B544_20 {
    /* 0x0 */ char unk0[0x12];
    /* 0x12 */ short unk12; /* size of unk0 */
    char pad14[0x4];
    /* 0x18 */ char unk18[0x7C];
    /* 0x94 */ char unk94[0x10];
    /* 0xA4 */ unsigned char unkA4;
    /* 0xA5 */ unsigned char unkA5[6]; /* an address */
    /* 0xAB */ unsigned char unkAB;
    /* 0xAC */ unsigned short unkAC;
    /* 0xAE */ short unkAE;
    /* 0xB0 */ unsigned char unkB0[6];
    /* 0xB6 */ unsigned char unkB6;
    /* 0xB7 */ unsigned char unkB7;
    /* 0xB8 */ short unkB8;
    char padBA[0x2];
} Unk09A0B544_20;

typedef struct Unk09A0B544_57C {
    /* 0x0 */ unsigned char unk0[6]; /* address of the player */
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ Unk09A0B544_20 unk8;
    /* 0xC4 */ unsigned char unkC4;
    /* 0xC5 */ unsigned char unkC5;
    char padC6[0x2];
} Unk09A0B544_57C;

/* cleared as one block by func_0889AC14 */
typedef struct Unk09A0B544_BBC {
    /* 0x0 */ unsigned char unk0; /* index of the player of this console in unk4 */
    /* 0x1 */ unsigned char unk1; /* number of players in unk4 */
    char pad2[0x2];
    /* 0x4 */ Unk09A0B544_57C unk4[4];
} Unk09A0B544_BBC;

typedef struct Unk09A0B544_12DC {
    /* 0x0 */ unsigned char unk0[6];
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    char pad8[0x48];
    /* 0x50 */ int unk50;
    /* 0x54 */ unsigned char unk54;
    /* 0x55 */ unsigned char unk55;
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    char pad58[0x4];
    /* 0x5C */ unsigned char unk5C[8];
} Unk09A0B544_12DC;

/* cleared by func_0889E440 */
typedef struct Unk09A0B544_1B00 {
    /* 0x0 */ signed char unk0;
    /* 0x4 */ char *unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ signed char unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ unsigned char unk18[6];
    /* 0x20 */ int unk20;
    /* 0x24 */ signed char unk24;
} Unk09A0B544_1B00;

/* cleared by func_0889E670 */
typedef struct Unk09A0B544_1B28 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ unsigned char unk3[6];
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x4];
} Unk09A0B544_1B28;

#ifdef __cplusplus
struct Unk09A0B544;
extern "C" Unk09A0B544 *D_09A0B544;
struct Unk09A0B544 : public UnkSingleton<Unk09A0B544, &D_09A0B544> {
    Unk09A0B544() { unk4 = 0; } /* func_088983C4 */
#else
typedef struct Unk09A0B544 {
#endif
    char pad0[0x4];
    /* 0x4 */ signed char unk4;
    /* 0x5 */ char unk5[0xC];
    /* 0x11 */ char unk11[0x8];
    /* 0x19 */ signed char unk19;
    char pad1A[0x6];
    /* 0x20 */ Unk09A0B544_20 unk20;
    /* 0xDC */ char unkDC[24][0x10];
    /* 0x25C */ Unk09A0B544_57C unk25C[4];
    /* 0x57C */ Unk09A0B544_57C unk57C[4];
    /* 0x89C */ Unk09A0B544_57C unk89C[4];
    /* 0xBBC */ Unk09A0B544_BBC unkBBC;
    /* 0xEE0 */ signed char unkEE0;
    /* 0xEE1 */ signed char unkEE1;
    char padEE2[0x1];
    /* 0xEE3 */ signed char unkEE3; /* number of players in unk57C */
    /* 0xEE4 */ signed char unkEE4; /* number of players in unk89C */
    char padEE5[0x3];
    /* 0xEE8 */ char unkEE8[0x12];
    /* 0xEFA */ short unkEFA; /* size of unkEE8 */
    char padEFC[0x4];
    /* 0xF00 */ char unkF00[0x42];
    /* 0xF42 */ short unkF42; /* size of unkF00 */
    char padF44[0x4];
    /* 0xF48 */ int unkF48;
    /* 0xF4C */ signed char unkF4C;
    char padF4D[0x3];
    /* 0xF50 */ char unkF50[0x358];
    /* 0x12A8 */ char unk12A8[0x12];
    /* 0x12BA */ short unk12BA; /* size of unk12A8 */
    char pad12BC[0x4];
    /* 0x12C0 */ int unk12C0; /* flags */
    /* 0x12C4 */ int unk12C4;
    /* 0x12C8 */ unsigned char unk12C8[8];
    /* 0x12D0 */ int unk12D0;
    /* 0x12D4 */ unsigned char unk12D4;
    /* 0x12D5 */ unsigned char unk12D5;
    /* 0x12D6 */ unsigned char unk12D6;
    char pad12D7[0x1];
    /* 0x12D8 */ signed char unk12D8; /* number of entries in unk12DC */
    char pad12D9[0x3];
    /* 0x12DC */ Unk09A0B544_12DC unk12DC[4];
    /* 0x146C */ signed char unk146C;
    /* 0x146D */ signed char unk146D;
    /* 0x146E */ signed char unk146E;
    char pad146F[0x685];
    /* 0x1AF4 */ unsigned char unk1AF4;
    char pad1AF5[0x3];
    /* 0x1AF8 */ int unk1AF8;
    /* 0x1AFC */ unsigned char unk1AFC;
    char pad1AFD[0x3];
    /* 0x1B00 */ Unk09A0B544_1B00 unk1B00;
    /* 0x1B28 */ Unk09A0B544_1B28 unk1B28[2];
#ifdef __cplusplus
};
#else
} Unk09A0B544;
#endif

/* Object of D_09B23B10: search of another console in ad hoc mode, then exchange of data with it. The
 * start is the parameter of sceNetAdhocDiscoverInitStart. */
typedef struct Unk09B23B10 {
    /* 0x0 */ int unk0;
    /* 0x4 */ char unk4[8]; /* name, D_09B0D5C8_lobby_task */
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ char *unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ int unk20;
    /* 0x24 */ char *unk24;
    /* 0x28 */ void *unk28;
    /* 0x2C */ int unk2C;
    /* 0x30 */ char *unk30;
    /* 0x34 */ char *unk34;
    /* 0x38 */ int unk38;
    /* 0x3C */ char *unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ unsigned char unk48;
    /* 0x49 */ unsigned char unk49[6]; /* address of the console */
    char pad4F[0x2];
    /* 0x51 */ unsigned char unk51;
    /* 0x54 */ int unk54;
    /* 0x58 */ unsigned char unk58;
    /* 0x5C */ int unk5C;
} Unk09B23B10;

#endif
