#ifndef UNK_MODEL_H
#define UNK_MODEL_H

/* The model of an object, the state of its animations and its textures. An object of the game (UnkObj_A) holds one of each, at 0x50,
 * 0x80 and 0x70: func_088614DC clears these three parts with their sizes. func_08861694 and func_088646F0 draw with the three. */

/* A group of a file of a model; 0x18 bytes (func_0886272C) */
typedef struct UnkObj_A_50_0_20 {
    /* 0x0 */ unsigned int unk0; /* two floats, copied into commands of the display list */
    /* 0x4 */ unsigned int unk4;
    /* 0x8 */ int unk8; /* copied into UnkObj_A_50_C */
    /* 0xC */ int unkC;
    /* 0x10 */ unsigned char unk10; /* number of materials */
    char pad11[0x1];
    /* 0x12 */ unsigned short unk12; /* first one, in the table of bytes at unk28 */
    /* 0x14 */ unsigned short unk14; /* number of parts */
    /* 0x16 */ unsigned short unk16; /* first one, in the table at unk24 */
} UnkObj_A_50_0_20;

/* A part of a group; 0x10 bytes (func_088627B4) */
typedef struct UnkObj_A_50_0_24 {
    /* 0x0 */ signed char unk0; /* material */
    /* 0x1 */ signed char unk1; /* number of matrices */
    /* 0x2 */ unsigned short unk2; /* first one, in the table at unk2C */
    /* 0x4 */ int unk4; /* its display list, from unk4 of UnkObj_A_50 */
    char pad8[0x8];
} UnkObj_A_50_0_24;

/* The file of a model: the start of it; the tables are given by their offset */
typedef struct UnkObj_A_50_0 {
    char pad0[0x8];
    /* 0x8 */ int unk8; /* size */
    char padC[0x4];
    /* 0x10 */ float unk10[3];
    /* 0x1C */ unsigned short unk1C; /* number of groups */
    /* 0x1E */ unsigned short unk1E; /* number of materials */
    /* 0x20 */ int unk20; /* UnkObj_A_50_0_20 */
    /* 0x24 */ int unk24; /* UnkObj_A_50_0_24 */
    /* 0x28 */ int unk28;
    /* 0x2C */ int unk2C;
    /* 0x30 */ int unk30; /* UnkObj_A_50_8 */
    /* 0x34 */ int unk34; /* the display lists */
} UnkObj_A_50_0;

/* A material; 0x10 bytes */
typedef struct UnkObj_A_50_8 {
    /* 0x0 */ unsigned char unk0[4]; /* two colours */
    /* 0x4 */ unsigned char unk4[4];
    /* 0x8 */ unsigned char unk8; /* texture, 0xFF for none */
    char pad9[0x7];
} UnkObj_A_50_8;

/* The state used to draw a group; 0x8 bytes (func_08862E54, func_08862E64) */
typedef struct UnkObj_A_50_C {
    /* 0x0 */ int unk0; /* flags */
    /* 0x4 */ int unk4; /* a command of the display list */
} UnkObj_A_50_C;

/* A model; 0x20 bytes (filled by func_088623DC) */
typedef struct UnkObj_A_50 {
    /* 0x0 */ UnkObj_A_50_0 *unk0; /* its file */
    /* 0x4 */ int unk4; /* address of the display lists */
    /* 0x8 */ UnkObj_A_50_8 *unk8; /* its own copy of the materials */
    /* 0xC */ UnkObj_A_50_C *unkC; /* one for each group */
    /* 0x10 */ float unk10[4]; /* scale, given to func_08862354 */
} UnkObj_A_50;

/* A texture: eight commands of the display list */
typedef struct UnkObj_A_70_4 {
    /* 0x0 */ unsigned int unk0[8];
} UnkObj_A_70_4;

/* The textures of a model; 0x10 bytes (filled by func_08862518) */
typedef struct UnkObj_A_70 {
    /* 0x0 */ char *unk0; /* their file */
    /* 0x4 */ UnkObj_A_70_4 *unk4;
    /* 0x8 */ unsigned char unk8; /* number of them */
    char pad9[0x7];
} UnkObj_A_70;

/* One track of the state of an animation; 0x40 bytes (role read from func_08863E70 and func_08864348). */
typedef struct UnkObj_A_80_10 {
    /* 0x0 */ float unk0; /* current time */
    /* 0x4 */ float unk4; /* added to it by func_088637C4 */
    /* 0x8 */ float unk8; /* time to go back to, when bit 1 of unk2C is set */
    /* 0xC */ float unkC; /* last time */
    /* 0x10 */ float unk10; /* unk0 of the previous animation, while unk2E is set */
    /* 0x14 */ float unk14; /* added to unk24 */
    /* 0x18 */ float unk18; /* unk8 of the previous animation */
    /* 0x1C */ float unk1C; /* unkC of the previous animation */
    /* 0x20 */ int unk20; /* frames left in the change of animation */
    /* 0x24 */ float unk24; /* part of the new animation, up to 1 */
    /* 0x28 */ char *unk28; /* the data of the animation */
    /* 0x2C */ unsigned short unk2C;
    /* 0x2E */ signed char unk2E;
    /* 0x2F */ unsigned char unk2F;
    /* 0x30 */ float unk30[4];
} UnkObj_A_80_10;

/* State of the animations of an object; 0x140 bytes. A class of its own (table D_089BAB28, destructor func_0886159C):
 * func_088614DC sets its table at 0x80 of UnkObj_A and clears 0x140 bytes. */
typedef struct UnkObj_A_80 {
    /* 0x0 */ void *unk0; /* table of virtual functions */
    char pad4[0xC];
    /* 0x10 */ UnkObj_A_80_10 unk10[4];
    /* 0x110 */ char *unk110[4]; /* nodes; 0x250 bytes each (func_0886421C) */
    /* 0x120 */ unsigned short unk120; /* number of them */
    /* 0x122 */ unsigned short unk122; /* number of tracks */
    char pad124[0x4];
    /* 0x128 */ unsigned char unk128[4];
    char pad12C[0x4];
    /* 0x130 */ unsigned short unk130[4];
    /* 0x138 */ unsigned short unk138[4];
} UnkObj_A_80;

#endif
