#ifndef UNK_PAD_H
#define UNK_PAD_H

/* Object of D_08A62C64: the buttons and the stick, part 0x941DC of Unk08A631A0 */
typedef struct Unk08A62C64 {
    /* 0x0 */ unsigned short unk0; /* buttons */
    /* 0x2 */ short unk2; /* stick, x, -0x7F to 0x7F */
    /* 0x4 */ short unk4; /* y */
    /* 0x6 */ short unk6; /* how far the stick is pushed, 0 to 0x7F */
    /* 0x8 */ short unk8; /* its angle, degrees */
    /* 0xC */ float unkC; /* its angle, radians */
    /* 0x10 */ unsigned int unk10; /* buttons before */
    /* 0x14 */ unsigned char unk14; /* frames since the buttons are the same */
    /* 0x15 */ unsigned char unk15; /* the button HOLD */
    /* 0x16 */ unsigned char unk16; /* the button HOME */
    /* 0x17 */ unsigned char unk17; /* 1: the buttons are ignored */
} Unk08A62C64;

/* a light; 0x30 bytes */
typedef struct Unk08A62C58_10_10 {
    /* 0x0 */ float unk0[3]; /* color */
    /* 0xC */ float unkC[3]; /* color */
    char pad18[0x8];
    /* 0x20 */ float unk20[4]; /* direction */
} Unk08A62C58_10_10;

/* three lights; 0xA0 bytes */
typedef struct Unk08A62C58_10 {
    char pad0[0x10];
    /* 0x10 */ Unk08A62C58_10_10 unk10[3];
} Unk08A62C58_10;

/* Object of D_08A62C58: the lights, part 0xF0D600 of Unk08A631A0, destructor func_088607A8 */
typedef struct Unk08A62C58 {
    char pad0[0x10];
    /* 0x10 */ Unk08A62C58_10 unk10[2];
    char pad150[0xC];
    /* 0x15C */ unsigned short unk15C; /* area (hypothesis), 0xFFFF at the start */
} Unk08A62C58;

#endif
