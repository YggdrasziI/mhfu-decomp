#ifndef UNK_EQUIP_H
#define UNK_EQUIP_H

/* An equipment: 12 bytes. The box, the sets and the characters hold it (roles: hypotheses). */
typedef struct Unk089CC438_4C0_6 {
    short unk0[3];
} Unk089CC438_4C0_6;

/* 6 in each element of unk30, unk4C0, unk548 of Unk089CC438; 1 + 5 in the characters */
typedef struct Unk089CC438_4C0 {
    /* 0x0 */ unsigned char unk0; /* used */
    /* 0x1 */ unsigned char unk1; /* kind */
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ Unk089CC438_4C0_6 unk6; /* slots */
} Unk089CC438_4C0;

/* 4 bytes, an item and its number; in Unk089CC438: unk390, unk3428, unk43C8, unk6ADFC */
typedef struct Unk089CC438_390 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ short unk2; /* count */
} Unk089CC438_390;

/* Equipment of a character of a quest (func_09A6DF80_arcade_task gives the five of them); 0x9A bytes */
typedef struct Unk089BAD98_DF80 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ Unk089CC438_4C0 unk2; /* weapon */
    /* 0xE */ Unk089CC438_4C0 unkE[5]; /* armor */
    /* 0x4A */ Unk089CC438_390 unk4A[20]; /* items */
} Unk089BAD98_DF80;

/* The entries of the table D_0899C8C8 (func_08857D6C): the two groups of three bytes put in unk7 and unkA of
 * Unk089CC438_696FC */
typedef struct Unk0899C8C8 {
    /* 0x0 */ unsigned char unk0[3];
    /* 0x3 */ signed char unk3[3];
} Unk0899C8C8;

#endif
