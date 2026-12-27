#ifndef UNK_TEXT_H
#define UNK_TEXT_H

#include "unk_singleton.h"

/* Object of D_08A631A8, the text on the screen (role read from the code that uses it): printf-like
 * functions add strings to one of six lists, func_08891B14 draws the lists. It is the part 0xEE4DC0 of
 * Unk08A631A0, whose next member is at + 0x25CF8; the tables below fill it without a gap. */

/* a string to draw; 0xC bytes */
typedef struct Unk08A631A8_228 {
    /* 0x0 */ short unk0; /* position */
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned char unk4; /* size of the characters */
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ signed char unk6; /* color: index of unk168, < 0 for unk164 */
    /* 0x7 */ unsigned char unk7; /* height of a line */
    /* 0x8 */ unsigned short *unk8; /* string, in unk22CF8 */
} Unk08A631A8_228;

/* an icon in the text; 0x8 bytes */
typedef struct Unk08A631A8_22B18 {
    /* 0x0 */ short unk0; /* position */
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4; /* size */
    /* 0x6 */ unsigned char unk6; /* number */
    /* 0x7 */ signed char unk7; /* color, as in Unk08A631A8_228 */
} Unk08A631A8_22B18;

#ifdef __cplusplus
struct Unk08A631A8;
extern "C" Unk08A631A8 *D_08A631A8;
struct Unk08A631A8 : public UnkSingleton<Unk08A631A8, &D_08A631A8> {
    Unk08A631A8() {} /* func_0889840C */
#else
typedef struct Unk08A631A8 {
#endif
    /* 0x0 */ int unk0; /* result of sceFontNewLib */
    /* 0x4 */ int unk4; /* result of sceFontFindOptimumFont */
    /* 0x8 */ int unk8; /* result of sceFontOpen */
    /* 0xC */ int unkC; /* 0xC-0x113: filled by sceFontGetFontInfo */
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    char pad18[0x44];
    /* 0x5C */ unsigned short unk5C;
    /* 0x5E */ unsigned short unk5E;
    char pad60[0xB4];
    /* 0x114 */ unsigned char unk114; /* unk5C and unk5E, made even */
    /* 0x115 */ unsigned char unk115;
    /* 0x116 */ unsigned char unk116; /* space between two characters of the texture */
    /* 0x117 */ unsigned char unk117;
    /* 0x118 */ unsigned char unk118; /* size of a character of the texture with it */
    /* 0x119 */ unsigned char unk119;
    /* 0x11A */ unsigned char unk11A; /* characters in a line and in a column of a texture */
    /* 0x11B */ unsigned char unk11B;
    /* 0x11C */ unsigned short unk11C; /* characters in one texture */
    /* 0x11E */ unsigned short unk11E; /* in the three textures */
    /* 0x120 */ short unk120; /* position of the next string */
    /* 0x122 */ short unk122;
    /* 0x124 */ short unk124;
    /* 0x126 */ short unk126; /* position of the character being drawn */
    /* 0x128 */ short unk128;
    /* 0x12A */ unsigned short unk12A;
    /* 0x12C */ unsigned char unk12C; /* for the next string: size of the characters */
    /* 0x12D */ unsigned char unk12D;
    /* 0x12E */ signed char unk12E; /* color */
    /* 0x12F */ signed char unk12F; /* list, 0-5 */
    /* 0x130 */ unsigned char unk130;
    /* 0x131 */ signed char unk131; /* next color given by func_08890D90 */
    char pad132[0x2];
    /* 0x134 */ unsigned char unk134[6]; /* strings in each list */
    /* 0x13A */ unsigned char unk13A[6]; /* icons in each list */
    /* 0x140 */ Unk08A631A8_228 *unk140[6]; /* the lists of unk228 */
    /* 0x158 */ unsigned short unk158;
    /* 0x15A */ unsigned short unk15A; /* characters in the textures */
    /* 0x15C */ unsigned char unk15C;
    /* 0x15D */ signed char unk15D; /* list being drawn */
    /* 0x15E */ unsigned char unk15E; /* counter of func_08890BBC */
    /* 0x15F */ unsigned char unk15F; /* height of a line, for the next string */
    /* 0x160 */ unsigned short unk160; /* bytes used in unk22CF8 */
    /* 0x162 */ unsigned short unk162;
    /* 0x164 */ int unk164; /* color that changes with unk15E */
    /* 0x168 */ int unk168[0x30]; /* colors */
    /* 0x228 */ Unk08A631A8_228 unk228[6][0x80];
    /* 0x2628 */ unsigned short unk2628[0xFFF0]; /* place in the textures of each character */
    /* 0x22608 */ unsigned short unk22608[0x1B0]; /* character of each place */
    /* 0x22968 */ unsigned char unk22968[0x1B0]; /* uses left before the place is free */
    /* 0x22B18 */ Unk08A631A8_22B18 unk22B18[6][10];
    /* 0x22CF8 */ char unk22CF8[0x3000]; /* the strings, in UTF-16 */
#ifdef __cplusplus
};
#else
} Unk08A631A8;
#endif

#endif
