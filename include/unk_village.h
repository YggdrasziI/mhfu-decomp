#ifndef UNK_VILLAGE_H
#define UNK_VILLAGE_H

#include "unk_game.h"
#include "unk_singleton.h"

/* Five small objects of game_sub.ovl that the lobby reads through a global. The roles are read
 * from the code (hypotheses); the sizes are not known, except when said. */

/* Object of D_09CFB798: how far the player is in the game. Destructor func_09C1AC68. */
#ifdef __cplusplus
struct Unk09CFB798;
extern "C" Unk09CFB798 *D_09CFB798_game_sub;
struct Unk09CFB798 : public UnkSingleton<Unk09CFB798, &D_09CFB798_game_sub> {
#else
typedef struct Unk09CFB798 {
#endif
#ifdef __cplusplus
    Unk09CFB798() {}
    ~Unk09CFB798();
#endif
    /* 0x0 */ int unk0; /* 0 to 14, func_09C19340 */
#ifdef __cplusplus
};
#else
} Unk09CFB798;
#endif

/* what one of the characters of the kitchen does */
typedef struct Unk09CFB898_4 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
} Unk09CFB898_4;

/* Object of D_09CFB898: the characters of the kitchen (records unk69254.unk8 of D_089CC438)
 * and its menu. Constructor func_09C1ACB8, destructor func_09C1ACC8. */
#ifdef __cplusplus
struct Unk09CFB898;
extern "C" Unk09CFB898 *D_09CFB898_game_sub;
struct Unk09CFB898 : public UnkSingleton<Unk09CFB898, &D_09CFB898_game_sub> {
#else
typedef struct Unk09CFB898 {
#endif
#ifdef __cplusplus
    Unk09CFB898();
    ~Unk09CFB898();
#endif
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1; /* one bit for each character */
    /* 0x2 */ signed char unk2;
    /* 0x4 */ Unk09CFB898_4 unk4[8]; /* the last three: records unk6974C */
    /* 0x64 */ unsigned char unk64;
    /* 0x65 */ unsigned char unk65;
    /* 0x68 */ int unk68;
    /* 0x6C */ int unk6C; /* 0 to 7 */
    /* 0x70 */ int unk70; /* state of the menu, func_09C1CB38 */
    /* 0x74 */ int unk74[2]; /* the two chosen elements */
    /* 0x7C */ int unk7C; /* page */
    /* 0x80 */ int unk80; /* number of characters - 1, func_09C1CAF0 */
    /* 0x84 */ int unk84; /* line */
    /* 0x88 */ int unk88;
    /* 0x8C */ int unk8C[16]; /* elements of the menu, func_09C1AD18 */
    char padCC[0x4];
    /* 0xD0 */ int unkD0; /* func_09C1D620 */
    /* 0xD4 */ int unkD4;
    /* 0xD8 */ unsigned char unkD8[5]; /* one for each character, func_09C1DBA0 */
    /* 0xDD */ signed char unkDD[5]; /* characters, func_09C1DE50 */
#ifdef __cplusplus
};
#else
} Unk09CFB898;
#endif

/* a record and 0x12 bytes that go with it */
typedef struct Unk09CFBBC8_1FC {
    /* 0x0 */ Unk089CC438_696FC unk0;
    /* 0x70 */ unsigned short unk70[9]; /* a name */
    char pad82[0x2];
} Unk09CFBBC8_1FC;

#ifdef __cplusplus
struct Unk09CFBBC8;
typedef void (Unk09CFBBC8::*Unk09CFBBC8_308)();
#else
typedef int Unk09CFBBC8_308[3]; /* a C++ pointer to member */
#endif

/* Object of D_09CFBBC8: the screens where the records unk6974C of D_089CC438 are changed.
 * Destructor func_09C28B30. */
#ifdef __cplusplus
struct Unk09CFBBC8;
extern "C" Unk09CFBBC8 *D_09CFBBC8_game_sub;
struct Unk09CFBBC8 : public UnkSingleton<Unk09CFBBC8, &D_09CFBBC8_game_sub> {
#else
typedef struct Unk09CFBBC8 {
#endif
#ifdef __cplusplus
    Unk09CFBBC8() {}
    ~Unk09CFBBC8();
    void func_09C1F628_game_sub();
    void func_09C1F860_game_sub();
    void func_09C1F8A0_game_sub();
    void func_09C1F918_game_sub();
    void func_09C1FBD0_game_sub();
#endif
    /* 0x0 */ Unk089CC438_696FC unk0[3]; /* copies of unk69BEC of D_089CC438 */
    /* 0x150 */ unsigned char unk150;
    /* 0x151 */ unsigned char unk151; /* screen */
    /* 0x152 */ unsigned char unk152; /* step */
    /* 0x153 */ unsigned char unk153;
    /* 0x154 */ unsigned char unk154; /* chosen record */
    /* 0x155 */ unsigned char unk155;
    /* 0x156 */ unsigned char unk156;
    /* 0x157 */ signed char unk157; /* flags */
    /* 0x158 */ signed char unk158;
    /* 0x15C */ void *unk15C;
    /* 0x160 */ unsigned char unk160;
    /* 0x161 */ unsigned char unk161;
    /* 0x162 */ unsigned char unk162[3];
    /* 0x165 */ signed char unk165;
    /* 0x166 */ unsigned char unk166;
    /* 0x167 */ unsigned char unk167;
    /* 0x168 */ unsigned char unk168[6];
    /* 0x16E */ signed char unk16E;
    /* 0x16F */ signed char unk16F;
    char pad170[0x70];
    /* 0x1E0 */ unsigned char unk1E0[3]; /* copy of unk69CFD */
    /* 0x1E3 */ unsigned char unk1E3; /* copy of unk69CFC */
    /* 0x1E4 */ unsigned char unk1E4[13]; /* one for each record */
    char pad1F1[0x3];
    /* 0x1F4 */ Unk089CC438_696FC *unk1F4;
    /* 0x1F8 */ unsigned char unk1F8;
    /* 0x1F9 */ signed char unk1F9;
    /* 0x1FA */ signed char unk1FA;
    /* 0x1FB */ unsigned char unk1FB;
    /* 0x1FC */ Unk09CFBBC8_1FC unk1FC; /* sent, func_09C224C0 */
    /* 0x280 */ Unk09CFBBC8_1FC unk280; /* received */
    /* 0x304 */ unsigned char unk304;
    /* 0x305 */ unsigned char unk305;
    /* 0x306 */ unsigned char unk306;
    /* 0x308 */ Unk09CFBBC8_308 unk308; /* called by func_09C1F860 */
#ifdef __cplusplus
};
#else
} Unk09CFBBC8;
#endif

/* Object of D_09CFBBF0: what is found around the lobby (records unkB0 of unk69D98 of D_089CC438).
 * Constructor func_09C28B80, destructor func_09C28B98. */
#ifdef __cplusplus
struct Unk09CFBBF0;
extern "C" Unk09CFBBF0 *D_09CFBBF0_game_sub;
struct Unk09CFBBF0 : public UnkSingleton<Unk09CFBBF0, &D_09CFBBF0_game_sub> {
#else
typedef struct Unk09CFBBF0 {
#endif
#ifdef __cplusplus
    Unk09CFBBF0();
    ~Unk09CFBBF0();
#endif
    /* 0x0 */ int unk0; /* index in unkB0 */
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x8 */ int unk8; /* step shared by the scene */
    /* 0xC */ unsigned short unkC; /* flags, func_09C2A9E8 */
#ifdef __cplusplus
};
#else
} Unk09CFBBF0;
#endif

/* Object of D_09CFBC28: a box with a text and a question. Destructor func_09C2BB88. */
#ifdef __cplusplus
struct Unk09CFBC28;
extern "C" Unk09CFBC28 *D_09CFBC28_game_sub;
struct Unk09CFBC28 : public UnkSingleton<Unk09CFBC28, &D_09CFBC28_game_sub> {
#else
typedef struct Unk09CFBC28 {
#endif
#ifdef __cplusplus
    Unk09CFBC28() {}
    ~Unk09CFBC28();
#endif
    /* 0x0 */ unsigned char unk0; /* shown */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2; /* closes when unkA is 0 */
    /* 0x3 */ unsigned char unk3; /* kind: 2 a line to close, 3 yes or no */
    /* 0x4 */ unsigned char unk4; /* answer */
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6; /* size of the letters */
    /* 0x7 */ unsigned char unk7; /* margin */
    /* 0x8 */ short unk8; /* counter */
    /* 0xA */ short unkA;
    /* 0xC */ unsigned short unkC; /* x */
    /* 0xE */ unsigned short unkE; /* y */
    /* 0x10 */ unsigned short unk10; /* width */
    /* 0x12 */ unsigned short unk12; /* height */
    /* 0x14 */ char *unk14; /* text */
    /* 0x18 */ short unk18; /* x of the text */
#ifdef __cplusplus
};
#else
} Unk09CFBC28;
#endif

#endif
