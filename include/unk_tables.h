#ifndef UNK_TABLES_H
#define UNK_TABLES_H

/* Seven tables of records selected by a kind (0-6) and indexed by a 16-bit
 * number: five of 40-byte records, one of 24 and one of 28. Only the members
 * read by matched code are named. */

typedef struct {
    int unk0;
    unsigned char unk4;
    unsigned char unk5;
    char unk6[2];
    int unk8;
    unsigned char unkC; /* defence, without the levels (func_0885EAA4) */
    signed char unkD; /* five values drawn in the panel of an armor (func_0881EE84) */
    signed char unkE;
    signed char unkF;
    signed char unk10;
    signed char unk11;
    char unk12;
    unsigned char unk13;
    unsigned char unk14[7]; /* highest level for each rank (func_0885F068) */
    char pad1B[1];
    unsigned short unk1C; /* in the sort key of the item box (func_09AE8A88) */
    struct {
        unsigned char unk0;
        signed char unk1;
    } unk1E[5];
} UnkRec40;

typedef struct {
    unsigned short unk0;
    unsigned char unk2;
    char unk3;
    int unk4;
    unsigned char unk8;
    unsigned char unk9;
    unsigned short unkA; /* attack: drawn after a factor in hundredths (func_0881EE84) */
    unsigned char unkC;
    char unkD;
    unsigned char unkE;
    char unkF;
    unsigned char unk10;
    char unk11[0x7];
} UnkRec24;

typedef struct {
    unsigned short unk0;
    unsigned char unk2;
    char unk3;
    int unk4;
    char unk8[0x2];
    unsigned char unkA;
    unsigned char unkB;
    char unkC[0x2];
    unsigned short unkE; /* in the sort key of the item box (func_09AE8A88) */
    unsigned char unk10; /* line of D_08978E38 (func_08828524) */
    unsigned char unk11;
    char unk12;
    unsigned char unk13; /* func_08820B74 */
    char unk14[0x4];
    unsigned int unk18; /* one bit for each kind of ammunition (func_08827BF4) */
} UnkRec28;

/* D_08979758: 10 bytes (func_0885F82C) */
typedef struct {
    unsigned short unk0;
    struct {
        unsigned short unk0;
        short unk2;
    } unk2[2]; /* given to func_088DA740 */
} UnkRec10;

extern UnkRec40 D_08973834[];
extern UnkRec40 D_08963254[];
extern UnkRec40 D_08967674[];
extern UnkRec40 D_0896B814[];
extern UnkRec40 D_0896F84C[];
extern UnkRec24 D_08959FCC[];
extern UnkRec28 D_08960B9C[];

/* The 40-byte tables again, by kind (0-4). */
extern UnkRec40 *D_08978474[];

#endif
