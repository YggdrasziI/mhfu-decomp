#ifndef UNK_PAGE_H
#define UNK_PAGE_H

/* attributes of the body: background and colors */
typedef struct Unk09AAE4D0_18C {
    /* 0x0 */ char unk0[0x100];
    /* 0x100 */ int unk100;
    /* 0x104 */ int unk104;
    /* 0x108 */ int unk108;
} Unk09AAE4D0_18C;

/* attributes of the tag being read: five forms, by tag */
typedef struct Unk09AAE4D0_9D8 {
    /* 0x0 */ int unk0;
    /* 0x4 */ signed char unk4;
} Unk09AAE4D0_9D8;

typedef struct Unk09AAE4D0_9D8_1 {
    /* 0x0 */ char unk0[0x100];
    /* 0x100 */ char unk100[0x100];
    /* 0x200 */ unsigned short unk200;
    /* 0x202 */ unsigned short unk202;
    /* 0x204 */ unsigned char unk204;
    /* 0x205 */ unsigned char unk205;
    /* 0x206 */ char unk206[0x100];
    /* 0x306 */ char unk306[0x100];
    /* 0x406 */ unsigned short unk406;
    /* 0x408 */ unsigned short unk408;
    /* 0x40A */ unsigned char unk40A;
    /* 0x40B */ unsigned char unk40B;
} Unk09AAE4D0_9D8_1;

typedef struct Unk09AAE4D0_9D8_2 {
    /* 0x0 */ char unk0[0x100];
    /* 0x100 */ char unk100[0x100];
    /* 0x200 */ char unk200[0x100];
    /* 0x300 */ unsigned short unk300;
    /* 0x302 */ unsigned short unk302;
    /* 0x304 */ unsigned char unk304;
} Unk09AAE4D0_9D8_2;

typedef struct Unk09AAE4D0_9D8_3 {
    /* 0x0 */ char unk0[0x100];
    /* 0x100 */ char unk100[0x100];
    /* 0x200 */ char unk200[0x100];
    /* 0x300 */ unsigned char unk300[0x10];
    /* 0x310 */ unsigned short unk310[4];
} Unk09AAE4D0_9D8_3;

typedef struct Unk09AAE4D0_9D8_4 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ char unk10[0x100];
    /* 0x110 */ unsigned char unk110;
} Unk09AAE4D0_9D8_4;

typedef union Unk09AAE4D0_9D8_u {
    Unk09AAE4D0_9D8 unk0;
    Unk09AAE4D0_9D8_1 unk1;
    Unk09AAE4D0_9D8_2 unk2;
    Unk09AAE4D0_9D8_3 unk3;
    Unk09AAE4D0_9D8_4 unk4;
} Unk09AAE4D0_9D8_u;

/* a label over the page */
typedef struct Unk09AAE4D0_DE4 {
    /* 0x0 */ unsigned char unk0[0x100];
    /* 0x100 */ short unk100;
    /* 0x102 */ short unk102;
    /* 0x104 */ short unk104;
    /* 0x106 */ short unk106;
    /* 0x108 */ unsigned char unk108[4];
} Unk09AAE4D0_DE4;

/* width and height of a node, kept from the first pass */
typedef struct Unk09AAE4D0_1108 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
} Unk09AAE4D0_1108;

/* a node of the tree of the page */
typedef struct Unk09AAE4D0_20A8 {
    /* 0x0 */ struct Unk09AAE4D0_20A8 *unk0; /* parent */
    /* 0x4 */ struct Unk09AAE4D0_20A8 *unk4; /* previous */
    /* 0x8 */ struct Unk09AAE4D0_20A8 *unk8; /* next */
    /* 0xC */ struct Unk09AAE4D0_20A8 *unkC; /* first child */
    /* 0x10 */ struct Unk09AAE4D0_20A8 *unk10; /* last child */
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ unsigned short unk1C; /* index */
    /* 0x1E */ unsigned char unk1E; /* depth */
    /* 0x1F */ unsigned char unk1F; /* kind, 1 to 4 */
    /* 0x20 */ unsigned short unk20; /* width and height */
    /* 0x22 */ unsigned short unk22;
    /* 0x24 */ unsigned short unk24; /* smallest and largest width */
    /* 0x26 */ unsigned short unk26; /* max w */
    /* 0x28 */ unsigned short unk28;
    /* 0x2A */ unsigned short unk2A;
    /* 0x2C */ unsigned short unk2C; /* position */
    /* 0x2E */ unsigned short unk2E;
    /* 0x30 */ unsigned short unk30;
    /* 0x32 */ unsigned short unk32;
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35; /* border */
    /* 0x36 */ unsigned short unk36;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A; /* index of another node, 0 if none */
    /* 0x3C */ unsigned short unk3C; /* width */
    /* 0x3E */ unsigned short unk3E; /* alignment offset */
    /* 0x40 */ unsigned short unk40;
    /* 0x42 */ unsigned short unk42;
    /* 0x44 */ unsigned short unk44;
    /* 0x46 */ unsigned short unk46; /* index of the next one */
    /* 0x48 */ unsigned char unk48;
    /* 0x49 */ unsigned char unk49; /* spacing */
    /* 0x4A */ unsigned char unk4A; /* flags, 5 width given, 2 height given */
    /* 0x4B */ unsigned char unk4B; /* span */
    /* 0x4C */ unsigned char unk4C;
    /* 0x4D */ unsigned char unk4D;
    /* 0x4E */ unsigned char unk4E; /* 2 centre, 3 right */
    /* 0x4F */ unsigned char unk4F; /* 2 top or left, 3 bottom or right */
    /* 0x50 */ unsigned char unk50;
    /* 0x51 */ unsigned char unk51;
    /* 0x52 */ unsigned char unk52;
    /* 0x53 */ unsigned char unk53; /* font */
    /* 0x54 */ unsigned char unk54; /* flags */
    /* 0x55 */ unsigned char unk55; /* two 4-bit values */
    /* 0x56 */ unsigned char unk56;
} Unk09AAE4D0_20A8;

/* a position in the page */
typedef struct Unk09AAE4D0_CCB2 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ unsigned char unk10;
    /* 0x11 */ unsigned char unk11;
} Unk09AAE4D0_CCB2;

/* text being read */
typedef struct Unk09AAE4D0_CCDC {
    /* 0x0 */ char unk0[0x80];
    /* 0x80 */ unsigned short unk80;
    /* 0x84 */ unsigned char *unk84; /* read position and end of the page */
    /* 0x88 */ unsigned char *unk88;
} Unk09AAE4D0_CCDC;

/* an anchor: name and position */
typedef struct Unk09AAE4D0_DD6C {
    /* 0x0 */ char unk0[0x100];
    /* 0x100 */ unsigned short unk100;
    /* 0x102 */ unsigned short unk102;
} Unk09AAE4D0_DD6C;

/* a column or a line of a table */
typedef struct Unk09AAE4D0_F340 {
    /* 0x0 */ unsigned char unk0; /* flags */
    /* 0x2 */ unsigned short unk2;
} Unk09AAE4D0_F340;

/* Object of D_09AAE4D0 of download_task (D_09B795C0): the reader of the pages, func_09A869D8 to
 * func_09A93A20, that reads the tags, builds the tree of nodes and places it in several passes (role
 * read from the code, hypothesis). 0xF648 bytes: memset of func_09A88130. */
typedef struct Unk09AAE4D0 {
    /* 0x0 */ int unk0; /* 1 inside a tag */
    /* 0x4 */ int unk4; /* length of the pending text */
    /* 0x8 */ int unk8; /* last tag found, row of D_09A9F610 */
    /* 0xC */ int unkC; /* in a comment */
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ unsigned short unk12;
    /* 0x14 */ unsigned short unk14;
    /* 0x18 */ int unk18; /* characters in the text */
    /* 0x1C */ unsigned char unk1C[0x100]; /* text */
    /* 0x11C */ int unk11C; /* color of the background */
    /* 0x120 */ short unk120; /* depth in unk124 and unk164 */
    /* 0x124 */ int unk124[16]; /* colors */
    /* 0x164 */ unsigned char unk164[16]; /* sizes */
    /* 0x174 */ int unk174; /* color of the links */
    /* 0x178 */ unsigned char unk178;
    /* 0x179 */ unsigned char unk179;
    /* 0x17A */ unsigned char unk17A; /* width of a narrow and of a wide character */
    /* 0x17B */ unsigned char unk17B;
    /* 0x17C */ unsigned short unk17C; /* width and height of the page */
    /* 0x17E */ unsigned short unk17E;
    /* 0x180 */ unsigned char unk180;
    /* 0x181 */ signed char unk181; /* pass, -10 and 1 to measure, 0 to draw */
    /* 0x182 */ unsigned short unk182; /* line, index in unk1108 */
    /* 0x184 */ unsigned char unk184; /* preformatted text */
    /* 0x185 */ unsigned char unk185;
    /* 0x186 */ unsigned char unk186;
    /* 0x187 */ unsigned char unk187;
    /* 0x188 */ unsigned char unk188;
    /* 0x189 */ unsigned char unk189;
    /* 0x18C */ Unk09AAE4D0_18C unk18C;
    /* 0x298 */ char unk298[0x100]; /* title */
    /* 0x398 */ unsigned char unk398;
    /* 0x399 */ unsigned char unk399;
    /* 0x39A */ char unk39A[0x100];
    /* 0x49A */ unsigned char unk49A;
    /* 0x49B */ char unk49B[0x100];
    /* 0x59B */ char unk59B[0x100];
    /* 0x69B */ char unk69B[0x10];
    /* 0x6AB */ unsigned char unk6AB;
    /* 0x6AC */ unsigned short unk6AC;
    /* 0x6AE */ unsigned short unk6AE;
    /* 0x6B0 */ unsigned char unk6B0;
    /* 0x6B1 */ unsigned char unk6B1;
    /* 0x6B2 */ unsigned char unk6B2;
    /* 0x6B3 */ unsigned char unk6B3;
    /* 0x6B4 */ int unk6B4;
    /* 0x6B8 */ char unk6B8[0x100];
    /* 0x7B8 */ unsigned char unk7B8;
    char pad7B9[0x3];
    /* 0x7BC */ char unk7BC[0x100];
    /* 0x8BC */ char unk8BC[8];
    /* 0x8C4 */ char unk8C4[8];
    /* 0x8CC */ unsigned char unk8CC;
    /* 0x8CD */ unsigned char unk8CD;
    /* 0x8D0 */ int unk8D0;
    /* 0x8D4 */ char unk8D4[0x100];
    /* 0x9D4 */ unsigned char unk9D4;
    /* 0x9D8 */ Unk09AAE4D0_9D8_u unk9D8;
    /* 0xDE4 */ Unk09AAE4D0_DE4 unkDE4[3];
    /* 0x1108 */ Unk09AAE4D0_1108 unk1108[1000];
    /* 0x20A8 */ Unk09AAE4D0_20A8 unk20A8[500];
    /* 0xCC88 */ unsigned char unkCC88; /* open nodes */
    /* 0xCC89 */ unsigned char unkCC89;
    /* 0xCC8A */ unsigned short unkCC8A; /* last node */
    /* 0xCC8C */ unsigned short unkCC8C; /* current node */
    /* 0xCC8E */ short unkCC8E;
    /* 0xCC90 */ unsigned short unkCC90;
    /* 0xCC92 */ unsigned short unkCC92[16]; /* index of each open node */
    /* 0xCCB2 */ Unk09AAE4D0_CCB2 unkCCB2[2]; /* in the page and in the cell */
    /* 0xCCD8 */ char *unkCCD8; /* end of the comment */
    /* 0xCCDC */ Unk09AAE4D0_CCDC unkCCDC;
    /* 0xCD68 */ char unkCD68[16][0x100]; /* texts, unkDD68 is the top */
    /* 0xDD68 */ unsigned char unkDD68;
    char padDD69[0x1];
    /* 0xDD6A */ unsigned char unkDD6A;
    /* 0xDD6B */ unsigned char unkDD6B;
    /* 0xDD6C */ Unk09AAE4D0_DD6C unkDD6C[16];
    /* 0xEDAC */ char unkEDAC[0x100];
    /* 0xEEAC */ unsigned char unkEEAC; /* number of unkDD6C */
    /* 0xEEAD */ unsigned char unkEEAD; /* depth in unkEEAE */
    /* 0xEEAE */ unsigned char unkEEAE[16]; /* kinds of list */
    /* 0xEEBE */ unsigned short unkEEBE; /* options, one bit each */
    /* 0xEEC0 */ char unkEEC0[0x100];
    /* 0xEFC0 */ char unkEFC0[0x100];
    /* 0xF0C0 */ char unkF0C0[0x100];
    /* 0xF1C0 */ char unkF1C0[0x100];
    /* 0xF2C0 */ unsigned short unkF2C0[32]; /* smallest and largest width of each column */
    /* 0xF300 */ unsigned short unkF300[32];
    /* 0xF340 */ Unk09AAE4D0_F340 unkF340[32]; /* columns and lines of a table */
    /* 0xF3C0 */ Unk09AAE4D0_F340 unkF3C0[32];
    /* 0xF440 */ Unk09AAE4D0_F340 unkF440[32];
    /* 0xF4C0 */ Unk09AAE4D0_F340 unkF4C0[32];
    /* 0xF540 */ char unkF540[0x101]; /* value of the attribute being read */
    /* 0xF641 */ unsigned char unkF641; /* size of the text */
    /* 0xF642 */ unsigned char unkF642; /* 1: shown */
    /* 0xF643 */ unsigned char unkF643;
    /* 0xF644 */ unsigned char unkF644; /* 0 for UTF-8 text */
    /* 0xF645 */ unsigned char unkF645;
} Unk09AAE4D0;

#endif
