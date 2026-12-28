#ifndef UNK_TYPES_DOWNLOAD_TASK_H
#define UNK_TYPES_DOWNLOAD_TASK_H

/* Structures that several units around download_task.ovl share. Each is named after the function or the data that uses it, given
 * above it (_N: from the parameter N of the function, _r: from its result); the words after a field are the role
 * that the units gave to it. */

/* func_09A65AC8 (parameter 3), func_09A670C0 (parameter 3) */
typedef struct Unk09A65AC8_2 {
    /* 0x0 */ unsigned char unk0; /* kind */
    /* 0x1 */ unsigned char unk1; /* bits */
} Unk09A65AC8_2; /* 0x2 bytes */

/* func_09A68228, func_09A67E20 (parameter 3) */
typedef struct Unk09A68228_r {
    /* 0x0 */ char *unk0; /* data */
    /* 0x4 */ signed char unk4; /* result */
    char pad5[0x1];
    /* 0x6 */ short unk6;
    /* 0x8 */ short unk8;
    char padA[0x2];
    /* 0xC */ int unkC; /* size */
} Unk09A68228_r; /* 0x10 bytes */

/* func_09A846C8 (parameter 4), D_09A9DF50 */
typedef struct Unk09A9DF50 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
} Unk09A9DF50; /* 0x8 bytes */

/* func_09A8D380 (parameter 2), D_09A9E0D0. Keywords. */
typedef struct Unk09A9E0D0 {
    /* 0x0 */ char *unk0; /* name */
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
} Unk09A9E0D0; /* 0x8 bytes */

/* D_09AA8E68. Pad state of the game. */
typedef struct Unk09AA8E68 {
    /* 0x0 */ unsigned short unk0; /* held */
    /* 0x2 */ unsigned short unk2; /* last */
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ int unk8;
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ int unk10;
} Unk09AA8E68; /* 0x14 bytes */

/* D_09AAB720, D_09AAB718. Glyph cache entry, 0x18 bytes. */
typedef struct Unk09AAB720 {
    /* 0x0 */ signed char unk0; /* state */
    /* 0x1 */ unsigned char unk1; /* page */
    /* 0x2 */ unsigned char unk2; /* cell */
    /* 0x3 */ unsigned char unk3; /* kind */
    /* 0x4 */ unsigned short unk4; /* index */
    /* 0x6 */ unsigned short unk6; /* code */
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ struct Unk09AAB720 *unk10; /* prev */
    /* 0x14 */ struct Unk09AAB720 *unk14; /* next */
} Unk09AAB720; /* 0x18 bytes */

/* D_09AAD728. Names of the six slots. */
typedef struct Unk09AAD728 {
    /* 0x0 */ char unk0[6][26];
    /* 0x9C */ char unk9C[6][38];
} Unk09AAD728; /* 0x180 bytes */

/* D_09B8C628 */
typedef struct Unk09B8C628 {
    /* 0x0 */ unsigned char unk0; /* used */
    /* 0x1 */ unsigned char unk1; /* kind */
    char pad2[0x2];
    /* 0x4 */ int unk4; /* color */
} Unk09B8C628; /* 0x8 bytes */

typedef struct Unk09A65810_0_108 {
    /* 0x0 */ unsigned char unk0; /* kind */
    /* 0x1 */ unsigned char unk1; /* bits */
} Unk09A65810_0_108; /* 0x2 bytes */

/* func_09A65810 (parameter 1), func_09A65810 */
typedef struct Unk09A65810_0 {
    /* 0x0 */ struct Unk09A65810_0 *unk0; /* next */
    /* 0x4 */ char unk4[256]; /* name */
    /* 0x104 */ int unk104; /* used */
    /* 0x108 */ Unk09A65810_0_108 unk108; /* flags */
} Unk09A65810_0; /* 0x10C bytes */

/* func_09A68E30 (parameter 1), D_09AA9710. One queued character, 0x10 bytes; the list ends at glyph == 0. */
typedef struct Unk09AA9710 {
    /* 0x0 */ int unk0; /* glyph */
    /* 0x4 */ int unk4; /* kind */
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
} Unk09AA9710; /* 0x10 bytes */

/* D_09AA8F18, D_09AA9140 (heads of lists), func_09A65E50 (parameter 1). An entry of the queue of requests; the first four
 * fields are those of Unk09A65810_0. */
typedef struct Unk09AA8F18 {
    /* 0x0 */ struct Unk09AA8F18 *unk0; /* next */
    /* 0x4 */ char unk4[256]; /* name */
    /* 0x104 */ int unk104; /* state */
    /* 0x108 */ Unk09A65AC8_2 unk108; /* flags */
    char pad10A[0x2];
    /* 0x10C */ union {
        struct {
            signed char unk0; /* operation */
            signed char unk1; /* kind */
        } unk0_b;
        char *unk0;
    } unk10C;
    /* 0x110 */ union {
        char *unk0; /* the text given to func_09A67820, in a request */
        int unk0_i; /* the size of the data, in an entry of the cache */
    } unk110;
    /* 0x114 */ struct Unk09AA8F18 *unk114; /* cache */
    /* 0x118 */ struct Unk09AACBE0 *unk118; /* job */
    /* 0x11C */ char *unk11C; /* buffer */
    /* 0x120 */ char *unk120; /* url */
    /* 0x124 */ int unk124; /* size */
    /* 0x128 */ signed char unk128; /* result */
    /* 0x12C */ int unk12C; /* code */
} Unk09AA8F18; /* 0x130 bytes */

#endif
