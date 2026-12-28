#ifndef UNK_TYPES_GAME_TASK_H
#define UNK_TYPES_GAME_TASK_H

/* Structures that several units around game_task.ovl share. Each is named after the function or the data that uses it, given
 * above it (_N: from the parameter N of the function, _r: from its result); the words after a field are the role
 * that the units gave to it. */

/* D_09BB8168 */
typedef struct Unk09BB8168 {
    /* 0x0 */ short unk0;
    char pad2[0x2];
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
} Unk09BB8168; /* 0x14 bytes */

/* D_09BC7E90, D_09BC7F20 */
typedef struct Unk09BC7E90 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
} Unk09BC7E90; /* 0x18 bytes */

/* D_09BFE6E0 */
typedef struct Unk09BFE6E0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    char pad18[0xA];
    /* 0x22 */ unsigned char unk22;
    /* 0x23 */ unsigned char unk23;
} Unk09BFE6E0; /* 0x24 bytes */

/* D_09C01110, D_09C01114 */
typedef struct Unk09C01110 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
} Unk09C01110; /* 0xC bytes */

/* D_09C0BD40 */
typedef struct Unk09C0BD40 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ short unk1C;
    /* 0x1E */ unsigned char unk1E;
    /* 0x1F */ unsigned char unk1F;
} Unk09C0BD40; /* 0x20 bytes */

/* func_09AD1BB8, func_09AD1BB8 (parameter 2) */
typedef struct Unk09AD1BB8_r {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2; /* count */
    /* 0x4 */ void *unk4; /* recs */
} Unk09AD1BB8_r; /* 0x8 bytes */

/* D_09C06040 */
typedef struct Unk09C06040 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
} Unk09C06040; /* 0x18 bytes */

#endif
