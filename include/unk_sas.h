#ifndef UNK_SAS_H
#define UNK_SAS_H

/* the sound mixer of the system, D_08A8B200 */
typedef struct Unk08A8B200 {
    char unk0[0xE40];
} Unk08A8B200;

/* an output channel; D_08A8C0C4[8] */
typedef struct Unk08A8C0C4 {
    /* 0x0 */ char unk0[8];
    /* 0x8 */ unsigned int unk8; /* volume, left */
    /* 0xC */ unsigned int unkC; /* volume, right */
    /* 0x10 */ char unk10[0x30];
} Unk08A8C0C4; /* 0x40 bytes */

/* D_08A8C4C4 */
typedef struct Unk08A8C4C4 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4; /* channel of the system */
    /* 0x8 */ int unk8;
} Unk08A8C4C4;

#endif
