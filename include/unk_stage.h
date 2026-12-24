#ifndef UNK_STAGE_H
#define UNK_STAGE_H

#include "unk_nodes.h"

/* Object of D_09A4F060, the current area of the map: its model, its items and its effects (roles
 * read from the code that uses it). It is a static object at 0x09A44C70; the next variable is at
 * + 0xA3F0. Constructor func_088C3138, destructor func_088C3180. The sign of the 8 and 16-bit
 * fields is the most frequent one, not proven. */

/* a thing put down on the ground; free when unk10 is 0xFFFF */
typedef struct Unk09A4F060_4 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC; /* radius */
    /* 0x10 */ unsigned short unk10; /* kind */
    /* 0x12 */ unsigned short unk12; /* count */
    /* 0x14 */ unsigned short unk14;
    char pad16[0x2];
    /* 0x18 */ unsigned short unk18; /* area */
    /* 0x1A */ unsigned char unk1A; /* flags */
    /* 0x1C */ short unk1C; /* time left */
    char pad1E[0x2];
} Unk09A4F060_4;

typedef struct Unk09A4F060 {
    /* 0x0 */ char *unk0; /* C++ object of the area, NULL before it is loaded */
    /* 0x4 */ Unk09A4F060_4 unk4[20];
    /* 0x284 */ int unk284; /* index in D_09CE4708 and D_09CE4808 */
    /* 0x288 */ unsigned short unk288; /* area, index in D_09CE4848 */
    /* 0x28A */ unsigned short unk28A;
    /* 0x28C */ char unk28C[0xA000]; /* memory of unkA28C */
    /* 0xA28C */ Unk09C18FD0_5000 unkA28C; /* heap of the effects and of the model */
    /* 0xA2B4 */ int unkA2B4;
    /* 0xA2B8 */ int unkA2B8;
    /* 0xA2BC */ int unkA2BC; /* second memory block, filled from its start */
    /* 0xA2C0 */ int unkA2C0; /* bytes used in it */
    char padA2C4[0x4];
    /* 0xA2C8 */ unsigned char unkA2C8;
    char padA2C9[0x7];
    /* 0xA2D0 */ float unkA2D0[4];
    /* 0xA2E0 */ char *unkA2E0; /* list of the effects: previous 0x10, next 0x14 */
    /* 0xA2E4 */ char *unkA2E4; /* file of the area */
    /* 0xA2E8 */ unsigned char unkA2E8[0x100]; /* flags, cleared by func_088C6B84 */
    /* 0xA3E8 */ unsigned char unkA3E8; /* loaded */
    /* 0xA3E9 */ unsigned char unkA3E9;
    char padA3EA[0x6];
} Unk09A4F060;

#endif
