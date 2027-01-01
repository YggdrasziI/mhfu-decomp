#ifndef UNK_SNDDRV_H
#define UNK_SNDDRV_H

/* Sound driver, mlSndDrv.c and the units around it: messages in a queue, 32 voices in two lists
 * (free and playing), and the 32 voices of the sound hardware that they drive. */

/* a voice of the hardware (func_08897470 and the functions after it); D_09A0E3CC[32] */
typedef struct Unk09A0E3CC {
    /* 0x0 */ int unk0; /* tick of the start, func_088A3554 */
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6; /* number of the voice */
    /* 0x8 */ unsigned int unk8; /* its bit */
    /* 0xC */ int unkC; /* what func_088A4408 must send, a bit each */
    /* 0x10 */ short unk10; /* left volume */
    /* 0x12 */ short unk12; /* right volume */
    /* 0x14 */ unsigned short unk14; /* pitch */
    /* 0x16 */ unsigned short unk16;
    /* 0x18 */ unsigned short unk18;
    char pad1A[0x6];
    /* 0x20 */ unsigned short unk20;
    /* 0x22 */ unsigned short unk22;
    /* 0x24 */ char *unk24; /* samples */
    /* 0x28 */ int unk28; /* their size */
} Unk09A0E3CC;

/* what a message can select voices by */
typedef struct Unk09A0C838_14 {
    /* 0x0 */ int unk0;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5; /* the last value of unk4 */
    /* 0x6 */ signed char unk6; /* sign of the volumes, 1 or -1 */
    /* 0x7 */ unsigned char unk7; /* priority */
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
} Unk09A0C838_14;

/* slow oscillator, func_088A0A9C */
typedef struct Unk09A0C838_38 {
    /* 0x0 */ unsigned int unk0;
    /* 0x4 */ unsigned short unk4; /* step */
    /* 0x6 */ unsigned short unk6; /* depth */
} Unk09A0C838_38;

/* a voice; D_09A0C838[32] */
typedef struct Unk09A0C838 {
    /* 0x0 */ int unk0; /* state, 0 when free */
    /* 0x4 */ unsigned int unk4; /* age */
    /* 0x8 */ unsigned int unk8; /* age of its end, 0 for none */
    /* 0xC */ unsigned char unkC;
    /* 0x10 */ Unk09A0E3CC *unk10;
    /* 0x14 */ Unk09A0C838_14 unk14;
    /* 0x20 */ unsigned char unk20; /* panning */
    /* 0x21 */ unsigned char unk21;
    /* 0x22 */ unsigned short unk22; /* volumes, 0 to 0xFFF */
    /* 0x24 */ unsigned short unk24;
    /* 0x26 */ short unk26; /* pitch, in 1/1200 of an octave */
    /* 0x28 */ short unk28;
    /* 0x2A */ unsigned char unk2A; /* volume, percent */
    /* 0x2C */ short unk2C;
    /* 0x2E */ unsigned short unk2E; /* range of unk2C, up and down */
    /* 0x30 */ unsigned short unk30;
    /* 0x32 */ unsigned short unk32;
    /* 0x34 */ unsigned int unk34; /* sampling rate */
    /* 0x38 */ Unk09A0C838_38 unk38; /* for the pitch */
    /* 0x40 */ Unk09A0C838_38 unk40; /* for the volume */
} Unk09A0C838;

/* a link of the two lists; D_09A0C638[32] */
typedef struct Unk09A0C638 {
    /* 0x0 */ short unk0;
    /* 0x4 */ Unk09A0C838 *unk4;
    /* 0x8 */ struct Unk09A0C638 *unk8; /* previous */
    /* 0xC */ struct Unk09A0C638 *unkC; /* next */
} Unk09A0C638;

/* a list: D_09A0C5D8 the voices that play, D_09A0C5E8 the others */
typedef struct Unk09A0C5D8 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4; /* number of voices */
    /* 0x8 */ Unk09A0C638 *unk8; /* the link before the first */
    /* 0xC */ Unk09A0C638 *unkC; /* the link after the last */
} Unk09A0C5D8;

/* volume of a group of voices; D_09A0D140[16], and D_09A0D240 for all of them */
typedef struct Unk09A0D140 {
    /* 0x0 */ short unk0; /* unk2 scaled by the fade */
    /* 0x2 */ short unk2;
    union {
        int i;
        short h[2];
    } unk4; /* 0x4, fade, a fixed point value of 16.16 bits */
    /* 0x8 */ int unk8; /* its step */
    /* 0xC */ short unkC; /* its end */
} Unk09A0D140;

/* voices a message is for, and their new values: unk0 tells which ones are given */
typedef struct Unk09A0B5D0_8 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ short unk8; /* volume */
    /* 0xA */ short unkA; /* panning */
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ unsigned char unk10; /* largest number of these voices */
    /* 0x11 */ unsigned char unk11;
    char pad12[0x1];
    /* 0x13 */ unsigned char unk13;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
} Unk09A0B5D0_8;

/* messages 0x10000009 to 0x1000000C */
typedef struct Unk09A0B5D0_8b {
    /* 0x0 */ unsigned char unk0; /* group, 0xFF for all */
    /* 0x1 */ unsigned char unk1; /* volume */
    /* 0x4 */ int unk4;
    /* 0x8 */ unsigned char unk8;
} Unk09A0B5D0_8b;

/* message 0x10000007 */
typedef struct Unk09A0B5D0_8c {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
} Unk09A0B5D0_8c;

/* message 0x10000000 */
typedef struct Unk09A0B5D0_24 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ int unkC; /* sampling rate */
    /* 0x10 */ int unk10; /* samples, from D_09A0D138 */
    /* 0x14 */ int unk14; /* their size */
    /* 0x18 */ unsigned char unk18;
} Unk09A0B5D0_24;

/* message 0x10000006 */
typedef struct Unk09A0B5D0_24b {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
} Unk09A0B5D0_24b;

/* a message; D_09A0B5D0[64] */
typedef struct Unk09A0B5D0 {
    /* 0x0 */ int unk0; /* its kind, 0x10000000 to 0x1000000D */
    /* 0x4 */ int unk4;
    union {
        Unk09A0B5D0_8 a;
        Unk09A0B5D0_8b b;
        Unk09A0B5D0_8c c;
    } unk8; /* 0x8 */
    union {
        Unk09A0B5D0_24 a;
        Unk09A0B5D0_24b b;
        unsigned short c[4]; /* message 0x10000004 */
    } unk24; /* 0x24 */
} Unk09A0B5D0;

/* what func_088A4504 sent last, D_09A0E3B0; the copy goes by its two parts */
typedef struct Unk09A0E3B0_0 {
    /* 0x0 */ int unk0[4];
} Unk09A0E3B0_0;

typedef struct Unk09A0E3B0_10 {
    /* 0x0 */ int unk0[3];
} Unk09A0E3B0_10;

typedef struct Unk09A0E3B0 {
    /* 0x0 */ Unk09A0E3B0_0 unk0;
    /* 0x10 */ Unk09A0E3B0_10 unk10;
} Unk09A0E3B0;

/* D_09A0B56C */
typedef struct Unk09A0B56C {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4[16];
} Unk09A0B56C;

/* thread of the driver, func_088A4004; D_09A0E384 */
typedef struct Unk09A0E384 {
    /* 0x0 */ int unk0; /* the thread */
    /* 0x4 */ int unk4; /* number of turns */
    /* 0x8 */ void (*unk8)(int); /* called at each turn, with unk4 */
} Unk09A0E384;

/* timer that wakes the driver, func_0889F03C; D_09A0B5B0 */
typedef struct Unk09A0B5B0 {
    /* 0x0 */ int unk0; /* VTimerCtx.timerID, see flRsVTimer.c */
    /* 0x4 */ int unk4; /* microseconds to the next call, 0x411A */
    /* 0x8 */ int unk8; /* number of calls */
} Unk09A0B5B0;

/* queue of messages, D_09A0B5BC */
typedef struct Unk09A0B5BC {
    /* 0x0 */ unsigned int unk0; /* next one to write */
    /* 0x4 */ unsigned int unk4; /* next one to read */
    /* 0x8 */ int unk8; /* number of messages */
    /* 0xC */ unsigned int unkC; /* size of the queue */
    /* 0x10 */ Unk09A0B5D0 *unk10;
} Unk09A0B5BC;

#endif
