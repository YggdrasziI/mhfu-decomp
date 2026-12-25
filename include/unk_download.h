#ifndef UNK_DOWNLOAD_H
#define UNK_DOWNLOAD_H

#include "unk_browser.h"

/* Object of D_09AAD6E8 of download_task: the cursor and the open list of the page (role read from
 * the code, hypothesis). 0x2C bytes: memset of D_09B8C6A8 in func_09A6AFF8. */
typedef struct Unk09AAD6E8 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1; /* step */
    char pad2[0x2];
    /* 0x4 */ unsigned char unk4; /* entry of the menu or of the open list */
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6; /* entries of the open list, 0 if none is open */
    /* 0x7 */ unsigned char unk7; /* first entry shown, from 1 */
    /* 0x8 */ unsigned char unk8; /* the list opens upwards */
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ short unkA; /* bar of the open list: top, end and size */
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ short unk10; /* frames a direction has been held */
    /* 0x12 */ short unk12; /* position */
    /* 0x14 */ short unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24; /* index in D_09AAD8A8 of the element of the open list */
    /* 0x28 */ unsigned char unk28;
    /* 0x29 */ unsigned char unk29;
} Unk09AAD6E8;

/* One node of the ten lists of download_task (func_09A96560 takes one of the 0x300 of D_09B950F0,
 * func_09A96610 gives it back): an element of the page, in the table D_09AAD8A8, or a task that
 * draws a part of the screen. 0x54 bytes: memset of func_09A96520. */
typedef struct Unk09B950F0 {
    /* 0x0 */ unsigned char unk0; /* 0: not used; for an element, the kind */
    /* 0x1 */ unsigned char unk1; /* 0: not shown */
    /* 0x2 */ unsigned char unk2; /* type of the element */
    /* 0x3 */ unsigned char unk3; /* list */
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ signed char unk9; /* next step */
    /* 0xA */ signed char unkA;
    /* 0xB */ signed char unkB;
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ short unk10;
    /* 0x12 */ short unk12;
    /* 0x14 */ void (*unk14)(struct Unk09B950F0 *); /* update */
    /* 0x18 */ void (*unk18)(struct Unk09B950F0 *); /* draw */
    /* 0x1C */ struct Unk09B950F0 *unk1C; /* previous and next nodes */
    /* 0x20 */ struct Unk09B950F0 *unk20;
    /* 0x24 */ float unk24; /* position */
    /* 0x28 */ float unk28;
    /* 0x2C */ float unk2C;
    /* 0x30 */ float unk30; /* size */
    /* 0x34 */ float unk34;
    /* 0x38 */ int unk38;
    /* 0x3C */ int unk3C; /* color */
    /* 0x40 */ char *unk40; /* name */
    /* 0x44 */ char *unk44; /* value */
    /* 0x48 */ char *unk48;
    /* 0x4C */ unsigned char unk4C;
    /* 0x4D */ unsigned char unk4D;
    /* 0x4E */ unsigned char unk4E;
    char pad4F[0x5];
} Unk09B950F0;

#endif
