#ifndef UNK_SOUND_H
#define UNK_SOUND_H

/* Object of D_08A62D8C, the sound of the game: volumes, music and effects, and the memory their data
 * is loaded in (roles read from the code that uses it: it loads the audio modules of the PSP). It is
 * the part at 0xC4A80 of Unk08A631A0, which gives its size. Constructor func_088803FC, destructor
 * func_08880498. The sign of the 8 and 16-bit fields is the most frequent one, not proven. */

/* loading requests, one for each value of unk8B94 */
typedef struct Unk08A62D8C_8B2C {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4; /* a byte in the request 1 */
    /* 0x6 */ short unk6;
} Unk08A62D8C_8B2C;

typedef struct Unk08A62D8C_8B34 {
    /* 0x00 */ unsigned short unk0[4];
    /* 0x08 */ unsigned short unk8[4];
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ short unk12;
    /* 0x14 */ int unk14; /* number of elements of unk0 and unk8 */
    /* 0x18 */ int unk18[2];
} Unk08A62D8C_8B34;

typedef struct Unk08A62D8C_8B54 {
    /* 0x0 */ unsigned short unk0[3];
    /* 0x6 */ short unk6[3];
    /* 0xC */ unsigned char unkC;
    char padD[3];
} Unk08A62D8C_8B54;

typedef struct Unk08A62D8C_8B64 {
    /* 0x00 */ unsigned short unk0[4];
    /* 0x08 */ unsigned short unk8[4];
    /* 0x10 */ unsigned short unk10[4];
    /* 0x18 */ short unk18[4];
    /* 0x20 */ unsigned char unk20[4];
    /* 0x24 */ int unk24; /* number of elements used */
    /* 0x28 */ int unk28;
    /* 0x2C */ int unk2C;
} Unk08A62D8C_8B64;

/* same first fields as Unk08A62D8C_8B64 */
typedef struct Unk08A62D8C_56243C {
    /* 0x00 */ unsigned short unk0[4];
    /* 0x08 */ unsigned short unk8[4];
    /* 0x10 */ unsigned short unk10[4];
    /* 0x18 */ short unk18[4];
    /* 0x20 */ unsigned char unk20[4];
} Unk08A62D8C_56243C;

typedef struct Unk08A62D8C {
    /* 0x0 */ char unk0[0x8980]; /* D_08A62D94, func_0888637C */
    /* 0x8980 */ char unk8980[0x180]; /* D_08A62D84, func_0887F794 */
    /* 0x8B00 */ char unk8B00[0x2C]; /* D_08A62D90, func_08885D80 */
    /* 0x8B2C */ Unk08A62D8C_8B2C unk8B2C;
    /* 0x8B34 */ Unk08A62D8C_8B34 unk8B34;
    /* 0x8B54 */ Unk08A62D8C_8B54 unk8B54;
    /* 0x8B64 */ Unk08A62D8C_8B64 unk8B64;
    /* 0x8B94 */ int unk8B94; /* request being loaded, 0 for none */
    /* 0x8B98 */ int unk8B98; /* step of the request */
    char pad8B9C[0x24];
    /* 0x8BC0 */ char unk8BC0[0x300000]; /* memory split by the sizes of D_089AC1A8 */
    /* 0x308BC0 */ int unk308BC0; /* line of D_089AC1A8, -1 for none */
    /* 0x308BC4 */ char *unk308BC4; /* D_089B918C */
    char pad308BC8[0x8];
    /* 0x308BD0 */ char unk308BD0[0x241000];
    /* 0x549BD0 */ char unk549BD0[0x18800]; /* memory split by the sizes of D_089AC454 */
    /* 0x5623D0 */ int unk5623D0; /* volume of the effects, 0 to 7 */
    /* 0x5623D4 */ int unk5623D4; /* volume of the music, 0 to 7 */
    char pad5623D8[0x8];
    /* 0x5623E0 */ unsigned char unk5623E0; /* listener up to date */
    char pad5623E1[0xF];
    /* 0x5623F0 */ float unk5623F0[4]; /* position of the listener */
    /* 0x562400 */ float unk562400[4]; /* its direction */
    /* 0x562410 */ float unk562410; /* its angle */
    char pad562414[0xC];
    /* 0x562420 */ unsigned char unk562420;
    /* 0x562421 */ unsigned char unk562421; /* modules loaded */
    /* 0x562424 */ int unk562424; /* thread */
    /* 0x562428 */ int unk562428; /* results of sceUtilityLoadModule */
    /* 0x56242C */ int unk56242C;
    /* 0x562430 */ int unk562430;
    /* 0x562434 */ int unk562434; /* number of elements of unk8B54 */
    /* 0x562438 */ int unk562438;
    /* 0x56243C */ Unk08A62D8C_56243C unk56243C;
    /* 0x562460 */ float unk562460; /* distance */
    /* 0x562464 */ unsigned char unk562464;
    /* 0x562465 */ signed char unk562465;
    /* 0x562466 */ signed char unk562466;
    /* 0x562468 */ unsigned short unk562468;
    /* 0x56246C */ float unk56246C;
    char pad562470[0x10];
} Unk08A62D8C;

#endif
