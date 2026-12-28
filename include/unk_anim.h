#ifndef UNK_ANIM_H
#define UNK_ANIM_H

/* The records of the table that Unk088CE05C.unk7F4 points to. func_088CF2C8 runs the first list (bones), func_088D08D4 the second one
 * (materials), func_09C56560_game_sub the third one. Each field is proven by the matched code that reads it. */

/* One record; unk4: one value for each unk612 of the object */
typedef struct Unk089B07A0_8 {
    /* 0x0 */ unsigned char unk0; /* kind */
    /* 0x1 */ unsigned char unk1; /* bone, material */
    /* 0x2 */ unsigned short unk2; /* flags */
    /* 0x4 */ int unk4[5];
} Unk089B07A0_8; /* 0x18 bytes */

/* An element of the list D_089B07A0, that func_088DAD58 searches by its first field */
typedef struct Unk089B07A0 {
    /* 0x0 */ unsigned short unk0; /* key */
    /* 0x2 */ unsigned char unk2; /* number of records of unk8 */
    /* 0x3 */ unsigned char unk3; /* number of records of unkC */
    /* 0x4 */ unsigned char unk4; /* number of records of unk10 */
    /* 0x5 */ unsigned char unk5;
    char pad6[2];
    /* 0x8 */ Unk089B07A0_8 *unk8;
    /* 0xC */ Unk089B07A0_8 *unkC;
    /* 0x10 */ Unk089B07A0_8 *unk10;
} Unk089B07A0; /* 0x14 bytes */

/* D_089AF9D0: indexed by unk5 of Unk089B07A0 (func_09A932C0) */
typedef struct Unk089AF9D0 {
    /* 0x0 */ char *unk0; /* curves given to func_088D1398 */
    /* 0x4 */ char *unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ float unk10; /* angles */
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
} Unk089AF9D0; /* 0x20 bytes */

/* The state of one record: what it holds depends on the kind of the record */
typedef union Unk088CE05C_7F8 {
    float f[2];
    unsigned int u;
    unsigned short h[2];
    unsigned char b[4];
} Unk088CE05C_7F8; /* 8 bytes */

#endif
