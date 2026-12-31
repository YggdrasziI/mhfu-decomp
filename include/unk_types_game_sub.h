#ifndef UNK_TYPES_GAME_SUB_H
#define UNK_TYPES_GAME_SUB_H

#include "unk_vec.h"

/* Structures that several units around game_sub.ovl share. Each is named after the function or the data that uses it, given
 * above it (_N: from the parameter N of the function, _r: from its result); the words after a field are the role
 * that the units gave to it. */

/* func_09C34320 (parameter 2), func_088522CC (parameter 4) */
typedef struct Unk09C34320_1 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
} Unk09C34320_1; /* 0x4 bytes */

/* func_09C344D8 (parameter 1) */
typedef struct Unk09C344D8_0 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ float unk20;
} Unk09C344D8_0; /* 0x24 bytes */

/* func_09C368D0 (parameter 2) */
typedef struct Unk09C368D0_1 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ float unk20; /* radius */
} Unk09C368D0_1; /* 0x24 bytes */

/* func_09C38658 (parameter 2), func_09C37798 (parameter 2) */
typedef struct Unk09C38658_1 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2; /* kind */
    /* 0x4 */ short unk4; /* skip */
    char pad6[0x2];
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    /* 0xC */ float unkC; /* radius */
    /* 0x10 */ float unk10[3];
    /* 0x1C */ float unk1C[3];
} Unk09C38658_1; /* 0x28 bytes */

/* func_09C3ACE0 (parameter 3), func_09C3B330 (parameter 2) */
typedef struct Unk09C3ACE0_2 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ float unk20; /* radius */
} Unk09C3ACE0_2; /* 0x24 bytes */

/* func_09C3C1B8 (parameter 2), func_09C3B760 (parameter 2) */
typedef struct Unk09C3C1B8_1 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10; /* from */
    /* 0x20 */ float unk20; /* radius */
    /* 0x24 */ float unk24; /* dist */
    /* 0x28 */ short unk28; /* mode */
    /* 0x2A */ short unk2A;
} Unk09C3C1B8_1; /* 0x2C bytes */

typedef struct Unk09CCFA30_0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ unsigned short unk4;
} Unk09CCFA30_0; /* 0x6 bytes */

/* D_09CCFA30 */
typedef struct Unk09CCFA30 {
    /* 0x0 */ Unk09CCFA30_0 unk0[28];
} Unk09CCFA30; /* 0xA8 bytes */

/* D_09CD01E0. 6-byte table entries; each field is reached through its own symbol */
typedef struct Unk09CD01E0 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
} Unk09CD01E0; /* 0x6 bytes */

/* D_09CD3438, func_09C34360 */
typedef struct Unk09CD3438 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ short unk4; /* mode */
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ float unk8;
} Unk09CD3438; /* 0xC bytes */

/* D_09CDEF40 */
typedef struct Unk09CDEF40 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
} Unk09CDEF40; /* 0x20 bytes */

/* D_09CE2150 */
typedef union Unk09CE2150_4 {
    float f;
    struct {
        unsigned char b0, b1, b2, b3;
    } c;
} Unk09CE2150_4;

typedef struct Unk09CE2150 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    char pad2[0x2];
    /* 0x4 */ Unk09CE2150_4 unk4; /* color, func_09CA6BC8 */
    char pad8[0x8];
    /* 0x10 */ Vec unk10;
} Unk09CE2150; /* 0x20 bytes */

/* func_09C2B008 (parameter 5), func_0883DF88 (parameter 5) */
typedef struct Unk09C2B008_4 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2; /* count held in the bag */
    /* 0x4 */ unsigned short unk4;
} Unk09C2B008_4; /* 0x6 bytes */

/* func_09C37798 (parameter 3), func_09C37AC0 (parameter 4) */
typedef struct Unk09C37798_2 {
    /* 0x0 */ int unk0; /* type */
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30; /* radius */
} Unk09C37798_2; /* 0x34 bytes */

/* func_0882FA24 (parameter 2), D_09CD0610 */
typedef struct Unk09CD0610 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ void *unkC;
    /* 0x10 */ int unk10; /* color */
} Unk09CD0610; /* 0x14 bytes */

/* D_09CD3630: drawing of a model, chosen by the third byte of an entry (func_09C343B0) */
typedef struct Unk09CD3630 {
    /* 0x0 */ short unk0; /* group of the model */
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned int unk4; /* float, copied into the command 0x4B of the display list */
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
} Unk09CD3630; /* 0x40 bytes */

/* D_09CD0040[8]; D_09CD0060 and D_09CD0070 follow it */
typedef struct Unk09CD0040 {
    /* 0x0 */ unsigned char unk0; /* line of D_09CD0070 */
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned short unk2; /* percentage */
} Unk09CD0040; /* 0x4 bytes */

#endif
