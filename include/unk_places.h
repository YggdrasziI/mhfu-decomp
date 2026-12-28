#ifndef UNK_PLACES_H
#define UNK_PLACES_H

#include "unk_vec.h"

/* A place kept in the lists unk88, unk108 and unk188 of Unk09C121B0 for some time, inside the effect that made it (role read from
 * func_09AB38F0, func_09AB3840 and func_09AD20E8). */
typedef struct Unk09AB38F0_1 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ float unk10; /* radius */
    /* 0x14 */ unsigned char unk14; /* character */
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ unsigned char unk16; /* flags or kind */
    /* 0x17 */ unsigned char unk17;
    /* 0x18 */ unsigned short unk18; /* area, UnkObj_A.unk29A */
    /* 0x1A */ short unk1A; /* time left */
    /* 0x1C */ short unk1C;
    char pad1E[0x2];
} Unk09AB38F0_1;

#endif
