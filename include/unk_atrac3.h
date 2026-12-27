#ifndef UNK_ATRAC3_H
#define UNK_ATRAC3_H

/* ATRAC3 playback, ThAtrac3.c and the units after it. The roles come from the arguments of the
 * sceAtrac functions. */

typedef struct Unk09A0D260_98 {
    /* 0x0 */ short unk0; /* left */
    /* 0x2 */ short unk2; /* right */
} Unk09A0D260_98; /* a sample */

/* parameters of the gain limiter, 0xB4 bytes */
typedef struct Unk09A0D260_150 {
    /* 0x00 */ float unk0[21]; /* func_088A3244 puts FLT_MIN in them: keep the value, func_088A2F88 */
    /* 0x54 */ float unk54[4];
    char pad64[0x10];
    /* 0x74 */ float unk74[4];
    char pad84[0x10];
    /* 0x94 */ float unk94[2];
    char pad9C[0x18];
} Unk09A0D260_150;

/* a slot of D_09A0D260, 0x204 bytes, cleared and filled by func_088A198C */
typedef struct Unk09A0D260 {
    /* 0x0 */ int unk0; /* 1: in use */
    /* 0x4 */ int unk4; /* thread */
    /* 0x8 */ int unk8; /* id of the decoder, -1: none */
    /* 0xC */ int unkC; /* number of samples decoded */
    /* 0x10 */ int unk10; /* end of the data */
    /* 0x14 */ int unk14; /* frames that remain */
    /* 0x18 */ int unk18; /* next position */
    /* 0x1C */ int unk1C; /* 0 or 1 from the bit rate */
    /* 0x20 */ int unk20; /* number of the slot */
    /* 0x24 */ int unk24; /* output channel */
    /* 0x28 */ int unk28; /* buffer in use, 0 or 1 */
    /* 0x2C */ int unk2C;
    /* 0x30 */ int unk30; /* last sample */
    /* 0x34 */ int unk34; /* start of the loop */
    /* 0x38 */ int unk38; /* end of the loop */
    /* 0x3C */ int unk3C;
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44; /* 1: the data has a loop */
    /* 0x48 */ int unk48; /* 1: loop for ever */
    /* 0x4C */ int unk4C; /* number of loops played */
    /* 0x50 */ int unk50; /* bit rate */
    /* 0x54 */ int unk54; /* state */
    /* 0x58 */ int unk58; /* error */
    /* 0x5C */ int unk5C;
    /* 0x60 */ int unk60;
    /* 0x64 */ int unk64; /* the thread must end */
    /* 0x68 */ int unk68;
    /* 0x6C */ unsigned int unk6C;
    /* 0x70 */ unsigned int unk70;
    /* 0x74 */ unsigned int unk74;
    /* 0x78 */ int unk78;
    /* 0x7C */ int unk7C;
    /* 0x80 */ unsigned int unk80;
    /* 0x84 */ int unk84; /* samples played */
    /* 0x88 */ int unk88;
    /* 0x8C */ int unk8C;
    /* 0x90 */ int unk90; /* size of the data */
    /* 0x94 */ unsigned int unk94; /* size of a buffer */
    /* 0x98 */ Unk09A0D260_98 *unk98[2];
    /* 0xA0 */ void *unkA0; /* data */
    /* 0xA4 */ int unkA4;
    /* 0xA8 */ int unkA8;
    /* 0xAC */ int unkAC;
    /* 0xB0 */ int unkB0[16][2]; /* queue: data and size */
    /* 0x130 */ int unk130;
    /* 0x134 */ int unk134;
    /* 0x138 */ int unk138;
    /* 0x13C */ int unk13C;
    /* 0x140 */ int unk140;
    /* 0x144 */ int unk144;
    /* 0x148 */ int unk148;
    /* 0x14C */ int unk14C;
    /* 0x150 */ Unk09A0D260_150 unk150;
} Unk09A0D260;

#endif
