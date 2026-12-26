#ifndef UNK_EQUIP_H
#define UNK_EQUIP_H

/* An equipment: 12 bytes. The box, the sets and the characters hold it (roles: hypotheses). */
typedef struct Unk089CC438_4C0_6 {
    short unk0[3];
} Unk089CC438_4C0_6;

/* 6 in each element of unk30, unk4C0, unk548 of Unk089CC438; 1 + 5 in the characters */
typedef struct Unk089CC438_4C0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ Unk089CC438_4C0_6 unk6;
} Unk089CC438_4C0;

#endif
