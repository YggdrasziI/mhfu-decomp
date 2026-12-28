#ifndef UNK_TYPES_LOBBY_TASK_H
#define UNK_TYPES_LOBBY_TASK_H

/* Structures that several units around lobby_task.ovl share. Each is named after the function or the data that uses it, given
 * above it (_N: from the parameter N of the function, _r: from its result); the words after a field are the role
 * that the units gave to it. */

/* func_09A81388 (parameter 4) */
typedef struct Unk09A81388_3 {
    /* 0x0 */ int unk0; /* price */
    /* 0x4 */ char *unk4; /* name */
    /* 0x8 */ short unk8; /* state */
    /* 0xA */ unsigned short unkA; /* kind */
    /* 0xC */ short unkC;
    /* 0xE */ unsigned short unkE;
} Unk09A81388_3; /* 0x10 bytes */

/* func_09A87D08, func_09A88400 */
typedef struct Unk09A87D08_r {
    /* 0x0 */ int unk0; /* flags */
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14; /* text */
    /* 0x18 */ unsigned short unk18;
    /* 0x1A */ signed char unk1A;
    /* 0x1B */ signed char unk1B;
    /* 0x1C */ signed char unk1C;
    /* 0x1D */ unsigned char unk1D; /* cond */
    /* 0x1E */ signed char unk1E;
    /* 0x1F */ signed char unk1F;
    /* 0x20 */ int unk20;
    /* 0x24 */ unsigned short unk24;
    /* 0x26 */ short unk26;
    /* 0x28 */ int unk28;
    /* 0x2C */ unsigned short unk2C;
    /* 0x2E */ short unk2E;
    /* 0x30 */ int unk30; /* offset of the record that func_09A6DFD0_arcade_task gives */
} Unk09A87D08_r;

/* D_09B02E0A */
typedef struct Unk09B02E0A {
    /* 0x0 */ unsigned short unk0; /* price */
    /* 0x2 */ unsigned short unk2;
} Unk09B02E0A; /* 0x4 bytes */

/* D_09B04728, D_09B047F8 */
typedef struct Unk09B04728 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ int unk8; /* step */
} Unk09B04728; /* 0xC bytes */

/* D_09B04AB0, D_09B04B58 */
typedef struct Unk09B04AB0 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ int unk8; /* step */
} Unk09B04AB0; /* 0xC bytes */

/* D_09B0AD68 */
typedef struct Unk09B0AD68 {
    /* 0x0 */ unsigned char unk0; /* kind */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ int unk4; /* angle */
    /* 0x8 */ float unk8; /* scale */
    /* 0xC */ float unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ float *unk14;
} Unk09B0AD68; /* 0x18 bytes */

/* func_09A5FB78 (parameter 2) */
typedef struct Unk09A5FB78_1 {
    /* 0x0 */ unsigned short *unk0; /* name */
    /* 0x4 */ unsigned short *unk4; /* lines */
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA; /* flag */
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    char padE[0x2];
} Unk09A5FB78_1; /* 0x10 bytes */

/* func_09A65A78 (parameter 2), func_09A65A48 (parameter 2) */
typedef struct Unk09A65A78_1 {
    /* 0x0 */ int unk0; /* price */
    /* 0x4 */ int unk4; /* state */
    /* 0x8 */ unsigned short unk8;
} Unk09A65A78_1; /* 0xC bytes */

/* D_09B02BD0 */
typedef struct Unk09B02BD0 {
    /* 0x0 */ Unk09A5FB78_1 *unk0; /* entries */
    /* 0x4 */ unsigned char unk4; /* count */
} Unk09B02BD0; /* 0x8 bytes */

#endif
