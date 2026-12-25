#ifndef UNK_BOX_H
#define UNK_BOX_H

#include "unk_game.h"

/* Part 0xA888 of Unk09B22D70 (unk_lobby.h): the menus of the box, where the items and the
 * equipment are stored, sold, combined and shown; func_09ADC998 to func_09AEC6A0 of
 * lobby_task.ovl (role read from the code, hypothesis). */
typedef struct Unk09B22D70_A888 {
    /* 0x0 */ unsigned char unk0[6]; /* skills of a character: levels, identifiers, values; func_09AE9780_lobby_task */
    /* 0x6 */ unsigned char unk6[6];
    /* 0xC */ signed char unkC[6];
    /* 0x12 */ Unk089CC438_4C0 unk12; /* shown equipment, func_09AE8CF0_lobby_task */
    /* 0x1E */ unsigned char unk1E;
    /* 0x1F */ unsigned char unk1F;
    /* 0x20 */ unsigned char unk20;
    /* 0x24 */ int unk24[3]; /* a C++ pointer to member: the current step, called by func_09ADCA40_lobby_task */
    /* 0x30 */ int unk30; /* flags */
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ unsigned char unk36;
    /* 0x37 */ unsigned char unk37;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39; /* step */
    /* 0x3A */ unsigned char unk3A;
    /* 0x3B */ unsigned char unk3B;
    char pad3C[0x4];
    /* 0x40 */ unsigned short unk40[2]; /* cursors */
    /* 0x44 */ unsigned short unk44;
    /* 0x46 */ unsigned char unk46;
    /* 0x47 */ unsigned char unk47;
    /* 0x48 */ int unk48;
    /* 0x4C */ Unk089CC438_4C0 *unk4C; /* the two compared elements */
    /* 0x50 */ Unk089CC438_4C0 *unk50;
    /* 0x54 */ unsigned char unk54;
    /* 0x55 */ unsigned char unk55;
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    /* 0x58 */ short unk58; /* number that is asked */
    /* 0x5A */ unsigned short unk5A;
    /* 0x5C */ signed char unk5C;
    /* 0x5D */ unsigned char unk5D;
    /* 0x5E */ unsigned char unk5E;
    /* 0x5F */ unsigned char unk5F; /* sorting */
    /* 0x60 */ unsigned char unk60;
    /* 0x61 */ unsigned char unk61;
    char pad62[0x1];
    /* 0x63 */ unsigned char unk63;
    /* 0x64 */ unsigned char unk64;
    /* 0x65 */ unsigned char unk65;
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67;
    /* 0x68 */ unsigned char unk68;
    /* 0x69 */ unsigned char unk69;
    /* 0x6A */ unsigned char unk6A;
    /* 0x6B */ Unk089CC438_6AC3E unk6B[5]; /* colours */
    /* 0x7F */ unsigned char unk7F;
    /* 0x80 */ unsigned char unk80;
    char pad81[0x1];
    /* 0x82 */ unsigned short unk82;
    char pad84[0x2];
    /* 0x86 */ unsigned short unk86;
    /* 0x88 */ unsigned short unk88; /* the two combined items: place, identifier */
    /* 0x8A */ unsigned short unk8A;
    /* 0x8C */ unsigned short unk8C;
    /* 0x8E */ unsigned short unk8E;
    /* 0x90 */ char *unk90;
    /* 0x94 */ unsigned char unk94;
    /* 0x96 */ short unk96;
    /* 0x98 */ unsigned char unk98;
    /* 0x9A */ short unk9A;
    /* 0x9C */ short unk9C;
    /* 0x9E */ unsigned char unk9E;
    /* 0x9F */ unsigned char unk9F;
    /* 0xA0 */ unsigned char unkA0;
    /* 0xA2 */ Unk089CC438_4C0 unkA2[1000]; /* sorted copy of unkA8 of Unk089CC438_4A0, or of its items */
} Unk09B22D70_A888;

#endif
