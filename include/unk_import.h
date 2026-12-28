#ifndef UNK_IMPORT_H
#define UNK_IMPORT_H

#include "unk_game.h"

/* The save of another game, D_09A44C60->unk954: edit_task converts it into Unk089CC438_4A0 (func_09A63568_edit_task). Each
 * field is proven by the code that copies it into the field of the new save; the parts follow each other without a gap. */

/* becomes a Unk089CC438_696FC (func_09A64D90_edit_task) */
typedef struct Unk09A44C60_954_368C_8 {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
    /* 0x8 */ signed char unk8;
    /* 0x9 */ signed char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ short unk10;
} Unk09A44C60_954_368C_8;

/* becomes the Unk089CC438_696F4 (func_09A64BC8_edit_task) */
typedef struct Unk09A44C60_954_368C {
    /* 0x0 */ int unk0;
    /* 0x4 */ signed char unk4;
    /* 0x5 */ signed char unk5;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
    /* 0x8 */ Unk09A44C60_954_368C_8 unk8[5];
    /* 0x62 */ unsigned char unk62;
    /* 0x63 */ unsigned char unk63;
    /* 0x64 */ unsigned char unk64;
    /* 0x65 */ signed char unk65;
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67[4];
    /* 0x6B */ unsigned char unk6B;
    /* 0x6C */ unsigned char unk6C;
    /* 0x6E */ short unk6E;
    /* 0x70 */ signed char unk70;
    /* 0x71 */ signed char unk71;
    /* 0x72 */ signed char unk72;
    /* 0x73 */ signed char unk73;
    /* 0x74 */ signed char unk74;
    /* 0x75 */ signed char unk75;
    /* 0x76 */ signed char unk76;
    /* 0x77 */ signed char unk77;
    /* 0x78 */ unsigned char unk78[5];
} Unk09A44C60_954_368C;

/* The card of a player; becomes a Unk089CC438_4A58 (func_09A64920_edit_task, func_09A64A40_edit_task) */
typedef struct Unk09A44C60_954_3784 {
    /* 0x0 */ signed char unk0[0x12]; /* name */
    /* 0x12 */ unsigned short unk12;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16[5];
    /* 0x20 */ unsigned short unk20[5];
    /* 0x2C */ int unk2C;
    /* 0x30 */ signed char unk30[0x62];
    /* 0x92 */ unsigned char unk92;
    /* 0x93 */ unsigned char unk93;
    /* 0x94 */ unsigned char unk94;
    /* 0x95 */ unsigned char unk95;
    /* 0x96 */ unsigned char unk96;
    /* 0x97 */ unsigned char unk97;
    /* 0x98 */ int unk98;
    /* 0x9C */ unsigned int unk9C[6];
    /* 0xB4 */ int unkB4;
    /* 0xB8 */ Unk089CC438_4A58_150 unkB8[28];
    /* 0x198 */ char unk198[8]; /* identifier of the card */
    char pad1A0[0x398];
} Unk09A44C60_954_3784;

/* becomes the Unk089CC438_6A238 (func_09A64EB0_edit_task) */
typedef struct Unk09A44C60_954_13748 {
    /* 0x0 */ unsigned char unk0[8];
    /* 0x8 */ unsigned short unk8[4][4];
    /* 0x28 */ unsigned short unk28[4][4];
    /* 0x48 */ unsigned short unk48[3][8];
    /* 0x78 */ unsigned short unk78[3][6];
    /* 0x9C */ unsigned short unk9C;
    /* 0x9E */ unsigned short unk9E;
    /* 0xA0 */ Unk089CC438_6A2E8 unkA0[3];
    /* 0x118 */ unsigned char unk118[4];
    /* 0x11C */ unsigned short unk11C[8];
    /* 0x12C */ unsigned char unk12C[8];
    /* 0x134 */ int unk134;
    /* 0x138 */ unsigned short unk138;
    /* 0x13A */ unsigned char unk13A;
    char pad13B[0x6D];
} Unk09A44C60_954_13748;

typedef struct Unk09A44C60_954 {
    /* 0x0 */ unsigned char unk0; /* used */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    char pad6[0x2];
    /* 0x8 */ int unk8;
    /* 0xC */ Unk089CC438_4C0 unkC[6];
    /* 0x54 */ unsigned short unk54[9]; /* name */
    /* 0x66 */ unsigned short unk66;
    /* 0x68 */ int unk68;
    /* 0x6C */ int unk6C;
    /* 0x70 */ unsigned short unk70[32];
    /* 0xB0 */ Unk089CC438_4C0 unkB0[800];
    /* 0x2630 */ Unk089CC438_390 unk2630[800];
    /* 0x32B0 */ Unk089CC438_390 unk32B0[24];
    /* 0x3310 */ int unk3310[9];
    /* 0x3334 */ unsigned int unk3334; /* time of play, in seconds */
    char pad3338[0x2];
    /* 0x333A */ unsigned char unk333A[64];
    /* 0x337A */ unsigned char unk337A[8];
    char pad3382[0x2];
    /* 0x3384 */ int unk3384;
    /* 0x3388 */ unsigned char unk3388;
    /* 0x3389 */ unsigned char unk3389;
    /* 0x338A */ char unk338A[0x62];
    /* 0x33EC */ unsigned short unk33EC[6];
    /* 0x33F8 */ unsigned short unk33F8;
    /* 0x33FA */ unsigned short unk33FA[78];
    /* 0x3496 */ unsigned short unk3496[78];
    /* 0x3532 */ unsigned short unk3532[78];
    /* 0x35CE */ unsigned short unk35CE[78];
    char pad366A[0x2];
    /* 0x366C */ int unk366C[8];
    /* 0x368C */ Unk09A44C60_954_368C unk368C;
    /* 0x370C */ unsigned short unk370C[10][6];
    /* 0x3784 */ Unk09A44C60_954_3784 unk3784[48];
    /* 0x13204 */ Unk09A44C60_954_3784 unk13204; /* the card of the player */
    /* 0x1373C */ unsigned short unk1373C;
    /* 0x1373E */ signed char unk1373E;
    /* 0x1373F */ unsigned char unk1373F;
    /* 0x13740 */ unsigned char unk13740;
    char pad13741[0x3];
    /* 0x13744 */ int unk13744;
    /* 0x13748 */ Unk09A44C60_954_13748 unk13748;
    /* 0x138F0 */ int unk138F0[8];
    /* 0x13910 */ int unk13910[48];
    /* 0x139D0 */ unsigned char unk139D0[7];
    char pad139D7[0x55];
    /* 0x13A2C */ unsigned char unk13A2C;
    /* 0x13A2D */ unsigned char unk13A2D;
    /* 0x13A2E */ unsigned char unk13A2E;
    /* 0x13A2F */ unsigned char unk13A2F;
    /* 0x13A30 */ int unk13A30[32];
    /* 0x13AB0 */ unsigned char unk13AB0[0xC8]; /* two entries in a byte, as the next two */
    /* 0x13B78 */ unsigned char unk13B78[0x320];
    /* 0x13E98 */ unsigned char unk13E98[0x4C];
    /* 0x13EE4 */ int unk13EE4[3];
    /* 0x13EF0 */ int unk13EF0;
} Unk09A44C60_954;

typedef struct Unk09A44C60_950_1000 {
    /* 0x0 */ Unk09A44C60_954 unk0;
    char pad[0x15000 - sizeof(Unk09A44C60_954)];
} Unk09A44C60_950_1000;

/* The file of these saves, D_09A44C60->unk950 */
typedef struct Unk09A44C60_950 {
    char pad0[0xC];
    /* 0xC */ unsigned int unkC[5];
    /* 0x20 */ int unk20; /* number of the last save used, 0: none */
    char pad24[0xFDC];
    /* 0x1000 */ Unk09A44C60_950_1000 unk1000[3];
} Unk09A44C60_950;

#endif
