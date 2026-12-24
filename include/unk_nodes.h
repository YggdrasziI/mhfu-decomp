#ifndef UNK_NODES_H
#define UNK_NODES_H

typedef struct Unk09C18FD0_50A0 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    char pad10[0x20];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34[3]; /* a pointer to member function in the C++ units */
} Unk09C18FD0_50A0;

typedef struct Unk09C18FD0_502C_C8 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ unsigned char unk10;
    /* 0x11 */ unsigned char unk11;
    /* 0x12 */ unsigned char unk12;
    /* 0x13 */ unsigned char unk13;
    /* 0x14 */ unsigned char unk14;
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ unsigned char unk16;
    /* 0x17 */ unsigned char unk17;
} Unk09C18FD0_502C_C8;

/* The base of the elements of the list (constructor func_09B67078, table D_089BD24C). The classes made from it add
 * fields after it (sizes 0xE0, 0xF0, 0x100, ...); their units keep the raw offsets for these. */
typedef struct Unk09C18FD0_502C {
    /* 0x0 */ void *unk0; /* table of virtual functions */
    /* 0x4 */ struct Unk09C18FD0_502C *unk4; /* next */
    /* 0x8 */ struct Unk09C18FD0_502C *unk8; /* previous */
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    /* 0xE */ unsigned char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ char *unk10; /* what made it */
    /* 0x14 */ unsigned char unk14;
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ unsigned char unk16;
    char pad17[0x1];
    /* 0x18 */ unsigned short unk18;
    /* 0x1A */ unsigned short unk1A;
    /* 0x1C */ unsigned char unk1C; /* to 0x33: copied from an element of unkC8 */
    /* 0x1D */ unsigned char unk1D;
    /* 0x1E */ unsigned char unk1E;
    /* 0x1F */ unsigned char unk1F;
    /* 0x20 */ unsigned char unk20;
    /* 0x21 */ unsigned char unk21;
    /* 0x22 */ unsigned char unk22;
    /* 0x23 */ unsigned char unk23;
    /* 0x24 */ unsigned char unk24;
    /* 0x25 */ unsigned char unk25;
    /* 0x26 */ unsigned char unk26;
    /* 0x27 */ unsigned char unk27;
    /* 0x28 */ unsigned short unk28;
    /* 0x2A */ unsigned char unk2A;
    /* 0x2B */ unsigned char unk2B;
    /* 0x2C */ unsigned char unk2C;
    /* 0x2D */ unsigned char unk2D;
    /* 0x2E */ unsigned char unk2E;
    /* 0x2F */ unsigned char unk2F;
    /* 0x30 */ unsigned char unk30;
    /* 0x31 */ unsigned char unk31;
    /* 0x32 */ unsigned char unk32;
    /* 0x33 */ unsigned char unk33;
    char pad34[0x8];
    /* 0x3C */ unsigned char unk3C;
    char pad3D[0x3];
    /* 0x40 */ float unk40[4]; /* position */
    char pad50[0x14];
    /* 0x64 */ unsigned char unk64;
    char pad65[0x1];
    /* 0x66 */ unsigned short unk66;
    /* 0x68 */ int unk68;
    /* 0x6C */ unsigned char unk6C;
    /* 0x6D */ unsigned char unk6D;
    char pad6E[0x2];
    /* 0x70 */ int unk70;
    char pad74[0x1];
    /* 0x75 */ unsigned char unk75;
    /* 0x76 */ unsigned char unk76;
    char pad77[0x1];
    /* 0x78 */ int unk78[3]; /* a pointer to member function in the C++ units */
    /* 0x84 */ Unk09C18FD0_50A0 *unk84; /* given back by func_09B66CF8 */
    /* 0x88 */ unsigned char unk88;
    /* 0x89 */ unsigned char unk89;
    /* 0x8A */ unsigned char unk8A;
    /* 0x8B */ unsigned char unk8B;
    char pad8C[0x4];
    /* 0x90 */ int unk90[4];
    /* 0xA0 */ float unkA0[4];
    /* 0xB0 */ float unkB0[4];
    /* 0xC0 */ unsigned short unkC0;
    /* 0xC2 */ unsigned short unkC2;
    char padC4[0x4];
    /* 0xC8 */ Unk09C18FD0_502C_C8 **unkC8;
    char padCC[0x4];
    /* 0xD0 */ unsigned short unkD0;
    char padD2[0x6];
    /* 0xD8 */ unsigned char unkD8;
    /* 0xD9 */ unsigned char unkD9;
    char padDA[0x6];
} Unk09C18FD0_502C;

/* The heap that func_08859AE4 sets up and func_08859B44 allocates from. */
typedef struct Unk09C18FD0_5000 {
    /* 0x0 */ int unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ int unk8[8];
} Unk09C18FD0_5000;

/* The object that D_09C18FD0 points to (game_task, unit_09B62908). The number in the name of a field is its offset. */
typedef struct Unk09C18FD0 {
    /* 0x0 */ char unk0[0x5000]; /* the memory of the heap */
    /* 0x5000 */ Unk09C18FD0_5000 unk5000;
    /* 0x5028 */ char unk5028;
    /* 0x502C */ Unk09C18FD0_502C *unk502C; /* the list: first element */
    /* 0x5030 */ Unk09C18FD0_502C *unk5030; /* the last one that was added */
    /* 0x5034 */ int unk5034; /* number of elements */
    /* 0x5038 */ unsigned char unk5038[96]; /* the elements of unk50A0 in use */
    char pad5098[0x8];
    /* 0x50A0 */ Unk09C18FD0_50A0 unk50A0[96];
} Unk09C18FD0;

#endif
