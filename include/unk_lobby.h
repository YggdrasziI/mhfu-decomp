#ifndef UNK_LOBBY_H
#define UNK_LOBBY_H

#include "unk_box.h"
#include "unk_shop.h"

/* Object of D_09B22D70, the menus and the dialogues of lobby_task. It is a static object at
 * 0x09B0FFC0; the next variable is at + 0x12DB0. The parts come from its constructor and its
 * destructor func_09A7C4E8_lobby_task, which also set the global written next to each one. The
 * sign of the 8 and 16-bit fields is the most frequent one, not proven. */

/* the current dialogue; cleared as one block by func_09A7FF78_lobby_task */
typedef struct Unk09B22D70_2C {
    /* 0x0 */ char *unk0;
    /* 0x4 */ char *unk4; /* text */
    /* 0x8 */ int unk8;
    /* 0xC */ signed char unkC; /* cursor */
    /* 0xD */ signed char unkD;
    /* 0xE */ signed char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ unsigned short unk12;
} Unk09B22D70_2C;

typedef struct Unk09B22D70_12C74 {
    char pad0[0x2];
    /* 0x2 */ unsigned short unk2;
    char pad4[0x10];
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
    /* 0x18 */ char unk18[0x100]; /* text built by func_09A9EE50_lobby_task */
} Unk09B22D70_12C74;

typedef struct Unk09B22D70_12DA4 {
    /* 0x0 */ unsigned short unk0; /* identifier of an item */
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
} Unk09B22D70_12DA4;

typedef struct Unk09B22D70 {
    /* 0x0 */ int unk0; /* state */
    /* 0x4 */ int unk4;
    /* 0x8 */ unsigned char unk8;
    char pad9[0x3];
    /* 0xC */ char *unkC;
    /* 0x10 */ signed char unk10[4];
    /* 0x14 */ signed char unk14[4];
    /* 0x18 */ short unk18;
    /* 0x1A */ short unk1A;
    /* 0x1C */ unsigned char unk1C;
    /* 0x1D */ unsigned char unk1D;
    /* 0x1E */ signed char unk1E;
    /* 0x1F */ unsigned char unk1F;
    /* 0x20 */ unsigned char unk20;
    char pad21[0x1];
    /* 0x22 */ unsigned short unk22;
    /* 0x24 */ int unk24;
    /* 0x28 */ short unk28;
    /* 0x2A */ short unk2A;
    /* 0x2C */ Unk09B22D70_2C unk2C;
    /* 0x40 */ Unk09B23698 unk40; /* D_09B23698 */
    /* 0x9E5C */ Unk09B23820 unk9E5C; /* D_09B23820 */
    /* 0xA780 */ char unkA780[0x108]; /* D_09B23928 */
    /* 0xA888 */ Unk09B22D70_A888 unkA888; /* no pointer to it is kept; see func_09A7C7D0_lobby_task */
    /* 0xD80C */ char unkD80C[0x27C]; /* D_09B23B20 */
    /* 0xDA88 */ char unkDA88[0x58]; /* D_09B0FFA0 */
    /* 0xDAE0 */ char unkDAE0[0x5030]; /* D_09B0FF98 */
    /* 0x12B10 */ char unk12B10[0x48]; /* D_09B0FF80 */
    /* 0x12B58 */ char unk12B58[0x3C]; /* D_09B23948 */
    /* 0x12B94 */ char unk12B94[0x14]; /* D_09B23940 */
    /* 0x12BA8 */ char unk12BA8[0x8]; /* D_09B23938 */
    /* 0x12BB0 */ char unk12BB0[0xAC]; /* D_09B23930 */
    /* 0x12C5C */ char unk12C5C[0x8]; /* D_09B239D8 */
    /* 0x12C64 */ char unk12C64[0x10]; /* D_09B239D0 */
    /* 0x12C74 */ Unk09B22D70_12C74 unk12C74; /* D_09B0FF88 */
    /* 0x12D8C */ int unk12D8C;
    /* 0x12D90 */ unsigned char unk12D90;
    /* 0x12D91 */ unsigned char unk12D91;
    /* 0x12D92 */ unsigned char unk12D92;
    /* 0x12D93 */ unsigned char unk12D93;
    /* 0x12D94 */ unsigned short unk12D94;
    /* 0x12D96 */ unsigned short unk12D96;
    /* 0x12D98 */ unsigned char unk12D98;
    /* 0x12D99 */ unsigned char unk12D99;
    char pad12D9A[0x2];
    /* 0x12D9C */ int unk12D9C;
    /* 0x12DA0 */ int unk12DA0;
    /* 0x12DA4 */ Unk09B22D70_12DA4 unk12DA4[2]; /* 2: from the size, not proven */
} Unk09B22D70;

#endif
