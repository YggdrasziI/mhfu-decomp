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

/* lists of the browser: the head of an entry, a cookie, a job, a buffer */
typedef struct Unk09AEFD40 {
    /* 0x0 */ struct Unk09AEFD40 *unk0; /* next */
    /* 0x4 */ char unk4[0x100]; /* name */
    /* 0x104 */ int unk104; /* used */
    /* 0x108 */ Unk09A65AC8_2 unk108; /* flags */
    /* 0x10A */ char unk10A[2];
    /* 0x10C */ char unk10C[0x100]; /* data */
} Unk09AEFD40; /* 0x20C bytes */

typedef struct Unk09AF6F00 {
    /* 0x0 */ struct Unk09AF6F00 *unk0; /* next */
    /* 0x4 */ char unk4[0x100]; /* name */
    /* 0x104 */ int unk104; /* used */
    /* 0x108 */ Unk09A65AC8_2 unk108; /* flags */
    /* 0x10C */ void *unk10C;
    /* 0x110 */ int unk110;
    /* 0x114 */ void *unk114;
    /* 0x118 */ unsigned short unk118;
    /* 0x11A */ unsigned short unk11A;
} Unk09AF6F00; /* 0x11C bytes */

typedef struct Unk09AF9280 {
    /* 0x0 */ struct Unk09AF9280 *unk0; /* next */
    /* 0x4 */ char unk4[0x100]; /* name */
    /* 0x104 */ int unk104; /* used */
    /* 0x108 */ Unk09A65AC8_2 unk108; /* flags */
    /* 0x10C */ char *unk10C; /* data */
    /* 0x110 */ int unk110;
} Unk09AF9280; /* 0x114 bytes */

typedef struct Unk09AA9138 {
    /* 0x0 */ struct Unk09AA9138 *unk0; /* next */
    /* 0x4 */ char unk4[0x100]; /* name */
    /* 0x104 */ int unk104; /* used */
    /* 0x108 */ Unk09A65AC8_2 unk108; /* flags */
} Unk09AA9138; /* 0x10C bytes */

/* the reader of PNG images, D_09AA8CB0: its stream of zlib, the row in progress, the whole */
typedef struct Unk09AA8CB0_30 {
    /* 0x0 */ unsigned char *unk0; /* next_in */
    /* 0x4 */ unsigned int unk4; /* avail_in */
    /* 0x8 */ unsigned int unk8; /* total_in */
    /* 0xC */ unsigned char *unkC; /* next_out */
    /* 0x10 */ unsigned int unk10; /* avail_out */
    /* 0x14 */ char unk14[0x14];
    /* 0x28 */ void *unk28; /* opaque */
    /* 0x2C */ char unk2C[0xC];
} Unk09AA8CB0_30; /* 0x38 bytes */

typedef struct Unk09AA8CB0_90 {
    /* 0x0 */ unsigned int unk0; /* width */
    /* 0x4 */ unsigned int unk4; /* rowbytes */
    /* 0x8 */ unsigned char unk8; /* color_type */
    /* 0x9 */ unsigned char unk9; /* bit_depth */
    /* 0xA */ unsigned char unkA; /* channels */
    /* 0xB */ unsigned char unkB; /* pixel_depth */
} Unk09AA8CB0_90; /* 0xC bytes */

typedef struct Unk09AA8CB0 {
    /* 0x0 */ int unk0; /* avail: input bytes left */
    /* 0x4 */ int unk4; /* size */
    /* 0x8 */ unsigned char *unk8; /* ptr: last bytes read */
    /* 0xC */ signed char unkC; /* err */
    /* 0x10 */ unsigned int unk10; /* width */
    /* 0x14 */ unsigned int unk14; /* height */
    /* 0x18 */ unsigned int unk18; /* tex_width */
    /* 0x1C */ unsigned int unk1C; /* tex_height */
    /* 0x20 */ unsigned char unk20; /* bit_depth */
    /* 0x21 */ unsigned char unk21; /* color_type */
    /* 0x22 */ unsigned char unk22; /* compression */
    /* 0x23 */ unsigned char unk23; /* filter */
    /* 0x24 */ unsigned char unk24; /* interlace */
    /* 0x25 */ unsigned char unk25; /* channels */
    /* 0x26 */ unsigned char unk26; /* pixel_depth */
    /* 0x28 */ unsigned int unk28; /* rowbytes */
    /* 0x2C */ unsigned char unk2C; /* has_trans */
    /* 0x2D */ unsigned char unk2D; /* trans_r */
    /* 0x2E */ unsigned char unk2E; /* trans_g */
    /* 0x2F */ unsigned char unk2F; /* trans_b */
    /* 0x30 */ Unk09AA8CB0_30 unk30; /* zs */
    /* 0x68 */ unsigned char *unk68; /* zbuf */
    /* 0x6C */ unsigned int unk6C; /* zbuf_size */
    /* 0x70 */ unsigned int unk70; /* num_rows */
    /* 0x74 */ unsigned int unk74; /* row_width */
    /* 0x78 */ unsigned int unk78; /* irowbytes */
    /* 0x7C */ unsigned char *unk7C; /* big_row_buf */
    /* 0x80 */ signed char *unk80; /* row_buf */
    /* 0x84 */ unsigned char *unk84; /* prev_row */
    /* 0x88 */ unsigned int unk88;
    /* 0x8C */ unsigned int unk8C; /* idat_size */
    /* 0x90 */ Unk09AA8CB0_90 unk90; /* row_info */
    /* 0x9C */ unsigned int unk9C; /* row_number */
    /* 0xA0 */ unsigned char *unkA0; /* base */
    /* 0xA4 */ unsigned char unkA4; /* row_init */
    /* 0xA8 */ unsigned char *unkA8; /* palette */
    /* 0xAC */ unsigned char *unkAC; /* trans */
    /* 0xB0 */ unsigned short unkB0; /* num_palette */
    /* 0xB2 */ unsigned short unkB2; /* num_trans */
} Unk09AA8CB0; /* 0xB4 bytes */

/* what sceFontGetFontInfo writes, D_09AA95E8 */
typedef struct Unk09AA95E8 {
    char unk0[0x14];
    /* 0x14 */ int unk14;
    char unk18[0xF0];
} Unk09AA95E8; /* 0x108 bytes */

/* the image given to sceFontGetCharGlyphImage, D_09AACBC8 */
typedef struct Unk09AACBC8 {
    /* 0x0 */ int unk0; /* format */
    /* 0x4 */ int unk4; /* x */
    /* 0x8 */ int unk8; /* y */
    /* 0xC */ short unkC; /* width */
    /* 0xE */ short unkE; /* height */
    /* 0x10 */ short unk10; /* bytes of a line */
    /* 0x12 */ short unk12;
    /* 0x14 */ void *unk14; /* buffer */
} Unk09AACBC8; /* 0x18 bytes */

/* the pad as the browser reads it; D_09B895C0[2] */
typedef struct Unk09B895C0 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned char unk8; /* how far the stick is pushed, 0 to 3 */
    char pad9[0x1];
    /* 0xA */ signed char unkA; /* the stick */
    /* 0xB */ signed char unkB;
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    char padE[0x2];
} Unk09B895C0; /* 0x10 bytes */

#endif
