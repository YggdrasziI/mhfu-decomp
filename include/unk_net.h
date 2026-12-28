#ifndef UNK_NET_H
#define UNK_NET_H

#include "unk_game.h"
#include "unk_singleton.h"

/* Object of D_09A0B544, 0x1B68 bytes, at 0xF0AB48 of Unk08A631A0. It looks tied to the ad hoc
 * network play (hypothesis). Sizes of the arrays from the loops and the offsets that follow them;
 * the sign of the 8 and 16-bit fields is the most frequent one, not proven. */

/* what a player announces: a name, then a block of data */
/* Unk09A0B544_20 from 0x18: the data of a player, copied by blocks of 0xA4 bytes (func_0889A3D8, func_0889C2F0) */
typedef struct Unk09A0B544_20_18 {
    char pad0[0x21];
    /* 0x21 */ unsigned char unk21;
    /* 0x22 */ short unk22;
    char pad24[0x58];
    /* 0x7C */ char unk7C[0x10];
    /* 0x8C */ unsigned char unk8C;
    /* 0x8D */ unsigned char unk8D[6]; /* an address */
    /* 0x94 */ unsigned short unk94;
    /* 0x96 */ short unk96;
    /* 0x98 */ unsigned char unk98[0xC];
} Unk09A0B544_20_18;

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

/* Position of a character of the lobby: the data of the messages 9, 10 and 15 (roles: hypotheses) */
typedef struct Unk09AB0C50_1 {
    /* 0x0 */ float unk0; /* x */
    /* 0x4 */ float unk4; /* z */
    /* 0x8 */ unsigned short unk8; /* angle */
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB; /* unk298 of the character */
    /* 0xC */ unsigned char unkC; /* unk299 of the character */
    /* 0xD */ unsigned char unkD; /* bit 0 of its unk10F8 */
} Unk09AB0C50_1;

/* Message between the consoles of a lobby: func_0889D8A8 builds it, func_088B099C sends it to all, func_088B09D0 to one, and
 * func_0889B1A4 reads it. unkC depends on unk0. */
typedef struct Unk088B099C_0 {
    /* 0x0 */ int unk0; /* kind */
    /* 0x4 */ unsigned char unk4[6]; /* receiver; six 0xFF: all */
    /* 0xC */ union {
        int unk0[0xBD]; /* 1, 3, 4, 5: three numbers; 5: the data are at unk0[4] */
        unsigned short unk0_h[0x17A];
        unsigned char unk0_b[0x2F4];
        struct {
            char unk0[8];
            char unk8[0x2E0]; /* a piece of the card */
            int unk2E8;
            int unk2EC; /* its number */
        } unk0_0; /* 0, 2, 16 */
        struct {
            unsigned short unk0;
            short unk2;
            int unk4; /* 8: 0 when accepted */
        } unk0_6; /* 6, 7, 8: an item and its count */
        Unk09AB0C50_1 unk0_9; /* 9, 10, 15 */
        struct {
            signed char unk0;
            unsigned char unk1;
        } unk0_11; /* 11, 12, 13 */
        struct {
            Unk089CC438_696FC unk0; /* copy of a record unk6974C of D_089CC438 */
            char unk70[0x12];
            int unk84; /* 0 when accepted */
        } unk0_18; /* 18 */
    } unkC;
    /* 0x300 */ unsigned short unk300; /* size */
} Unk088B099C_0;

/* func_088B09A4 (parameter 0): a message received */
typedef struct Unk088B09A4_0 {
    /* 0x0 */ unsigned char unk0[6]; /* sender */
    char pad6[0x1A];
    /* 0x20 */ Unk088B099C_0 unk20;
} Unk088B09A4_0;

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
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ unsigned char unk3[6];
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18; /* kind of the message, func_0889D8A8 */
    /* 0x1C */ int *unk1C; /* its data */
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
