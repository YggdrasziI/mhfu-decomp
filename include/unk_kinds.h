#ifndef UNK_KINDS_H
#define UNK_KINDS_H

#include "unk_monsters.h"
#include "unk_objects.h"

/* The part of a monster that depends on its kind, from 0x790 (Unk09AC46B0, unk_objects.h) to the end of the object. The
 * kinds, the sizes and the tables of virtual functions are those of func_09AB15D8_game_task; each type is named after its
 * table. The overlay is the one that holds the functions of the table;
 * those of the last types are in game_task, each kind in its own range of addresses. In a unit:
 * s = &o->unk790, where o is of the class of the kind (Unk089BB5A0). The classes are for the C++ units: they derive from
 * Unk09AC46B0, whose constructor is called by theirs. A C unit writes s = (Unk089BB5A0_790 *)o->unk790. The signedness of a field is the most frequent one, not proven. */

/* overlay em01: kinds 1, 11, 37, 41, 42, 49; table D_089BBE7C, object of 0x800 bytes */
typedef struct Unk089BBE7C_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    char pad4[0x1];
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ short unk6;
    char pad8[0x10];
    /* 0x18 */ unsigned char unk18;
    char pad19[0x1];
    /* 0x1A */ signed char unk1A;
    char pad1B[0x1];
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    char pad24[0xC];
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ float unk38;
    char pad3C[0x4];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x4];
    /* 0x50 */ int unk50;
    /* 0x54 */ int unk54;
    /* 0x58 */ int unk58;
    /* 0x5C */ int unk5C;
    char pad60[0x4];
    /* 0x64 */ unsigned char unk64;
    /* 0x65 */ unsigned char unk65;
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67;
    /* 0x68 */ short unk68;
    /* 0x6A */ short unk6A;
    char pad6C[0x4];
} Unk089BBE7C_790;

#ifdef __cplusplus
struct Unk089BBE7C : public Unk09AC46B0 {
    /* 0x790 */ Unk089BBE7C_790 unk790;
};
#endif

/* overlay em02: kinds 2, 36, 71; table D_089BE6B0, object of 0x810 bytes */
typedef struct Unk089BE6B0_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    char pad4[0xC];
    /* 0x10 */ float unk10;
    /* 0x14 */ unsigned short unk14;
    char pad16[0x1];
    /* 0x17 */ signed char unk17;
    /* 0x18 */ unsigned char unk18;
    char pad19[0x1];
    /* 0x1A */ signed char unk1A;
    char pad1B[0x19];
    /* 0x34 */ float unk34;
    char pad38[0x8];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x8];
    /* 0x54 */ int unk54;
    char pad58[0xC];
    /* 0x64 */ unsigned char unk64;
    /* 0x65 */ unsigned char unk65;
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67;
    /* 0x68 */ short unk68;
    /* 0x6A */ short unk6A;
    /* 0x6C */ signed char unk6C[3];
    /* 0x6F */ signed char unk6F;
    /* 0x70 */ signed char unk70;
    char pad71[0xF];
} Unk089BE6B0_790;

#ifdef __cplusplus
struct Unk089BE6B0 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BE6B0_790 unk790;
};
#endif

/* overlay em07: kinds 7, 50; table D_089BE7F0, object of 0x7B0 bytes */
typedef struct Unk089BE7F0_790 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ short unk2;
    char pad4[0x4];
    /* 0x8 */ short unk8;
    /* 0xA */ unsigned char unkA;
    char padB[0x1];
    /* 0xC */ int unkC;
    /* 0x10 */ short unk10;
    /* 0x12 */ signed char unk12;
    /* 0x13 */ signed char unk13;
    /* 0x14 */ unsigned char unk14;
    /* 0x15 */ unsigned char unk15;
    /* 0x16 */ signed char unk16[3];
    char pad19[0x7];
} Unk089BE7F0_790;

#ifdef __cplusplus
struct Unk089BE7F0 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BE7F0_790 unk790;
};
#endif

/* overlay em14: kinds 14, 26, 43, 44; table D_089BBD80, object of 0x800 bytes */
typedef struct Unk089BBD80_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    char pad4[0x2];
    /* 0x6 */ short unk6;
    char pad8[0xC];
    /* 0x14 */ unsigned short unk14;
    char pad16[0x2];
    /* 0x18 */ unsigned char unk18;
    char pad19[0x2];
    /* 0x1B */ signed char unk1B;
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    char pad24[0x1C];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x4];
    /* 0x50 */ int unk50;
    /* 0x54 */ int unk54;
    /* 0x58 */ int unk58;
    char pad5C[0x4];
    /* 0x60 */ unsigned char unk60;
    /* 0x61 */ unsigned char unk61;
    /* 0x62 */ unsigned char unk62;
    /* 0x63 */ unsigned char unk63;
    /* 0x64 */ short unk64;
    /* 0x66 */ short unk66;
    /* 0x68 */ unsigned char unk68;
    char pad69[0x7];
} Unk089BBD80_790;

#ifdef __cplusplus
struct Unk089BBD80 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BBD80_790 unk790;
};
#endif

/* overlay em15: kinds 15, 45; table D_089BBC84, object of 0x800 bytes */
typedef struct Unk089BBC84_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
    /* 0x8 */ short unk8;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ signed char unkB;
    /* 0xC */ unsigned char unkC;
    char padD[0x7];
    /* 0x14 */ unsigned short unk14;
    char pad16[0x2];
    /* 0x18 */ unsigned short unk18;
    char pad1A[0x2];
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0xC];
    /* 0x48 */ signed char unk48;
    /* 0x49 */ signed char unk49;
    /* 0x4A */ unsigned short unk4A;
    /* 0x4C */ signed char unk4C;
    /* 0x4D */ signed char unk4D;
    /* 0x4E */ signed char unk4E;
    /* 0x4F */ signed char unk4F;
    /* 0x50 */ unsigned char unk50;
    /* 0x51 */ unsigned char unk51;
    char pad52[0x1];
    /* 0x53 */ unsigned char unk53;
    char pad54[0x1C];
} Unk089BBC84_790;

#ifdef __cplusplus
struct Unk089BBC84 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BBC84_790 unk790;
};
#endif

/* overlay em17: kinds 17, 22, 47; table D_089BBB88, object of 0x800 bytes */
typedef struct Unk089BBB88_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    char pad4[0x2];
    /* 0x6 */ short unk6;
    char pad8[0xC];
    /* 0x14 */ unsigned short unk14;
    char pad16[0x2];
    /* 0x18 */ signed char unk18;
    char pad19[0x2];
    /* 0x1B */ unsigned char unk1B;
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    char pad24[0x1C];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x4];
    /* 0x50 */ int unk50;
    /* 0x54 */ int unk54;
    /* 0x58 */ int unk58;
    char pad5C[0x8];
    /* 0x64 */ unsigned char unk64;
    /* 0x65 */ unsigned char unk65;
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67;
    /* 0x68 */ short unk68;
    char pad6A[0x6];
} Unk089BBB88_790;

#ifdef __cplusplus
struct Unk089BBB88 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BBB88_790 unk790;
};
#endif

/* overlay em20: kinds 6, 20, 38, 39; table D_089BBA8C, object of 0x7F0 bytes */
typedef struct Unk089BBA8C_790 {
    char pad0[0x10];
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ unsigned char unk30;
    char pad31[0x1];
    /* 0x32 */ short unk32;
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ short unk36;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ signed char unk39;
    char pad3A[0xE];
    /* 0x48 */ unsigned char unk48;
    char pad49[0x2];
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ int unk4C;
    /* 0x50 */ int unk50;
    char pad54[0x5];
    /* 0x59 */ unsigned char unk59;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    /* 0x5C */ short unk5C;
    char pad5E[0x2];
} Unk089BBA8C_790;

#ifdef __cplusplus
struct Unk089BBA8C : public Unk09AC46B0 {
    /* 0x790 */ Unk089BBA8C_790 unk790;
};
#endif

/* overlay em21: kinds 21, 46; table D_089BB990, object of 0x810 bytes */
typedef struct Unk089BB990_790 {
    char pad0[0x4];
    /* 0x4 */ short unk4;
    char pad6[0x1];
    /* 0x7 */ unsigned char unk7;
    char pad8[0x2];
    /* 0xA */ short unkA;
    char padC[0x3];
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ short unk10;
    char pad12[0x2];
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x8];
    /* 0x44 */ unsigned char unk44;
    /* 0x45 */ unsigned char unk45;
    /* 0x46 */ unsigned char unk46;
    char pad47[0x2];
    /* 0x49 */ signed char unk49;
    /* 0x4A */ signed char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ short unk4C;
    /* 0x4E */ short unk4E[4];
    /* 0x56 */ unsigned char unk56[4][2];
    /* 0x5E */ unsigned short unk5E[4][2];
    /* 0x6E */ short unk6E[4];
    char pad76[0x4];
    /* 0x7A */ unsigned char unk7A;
    char pad7B[0x5];
} Unk089BB990_790;

#ifdef __cplusplus
struct Unk089BB990 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BB990_790 unk790;
};
#endif

/* overlay em33: kind 33; table D_089BB894, object of 0x7B0 bytes */
typedef struct Unk089BB894_790 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ int unk8;
    char padC[0x4];
    /* 0x10 */ unsigned char unk10;
    char pad11[0x5];
    /* 0x16 */ short unk16;
    char pad18[0x8];
} Unk089BB894_790;

#ifdef __cplusplus
struct Unk089BB894 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BB894_790 unk790;
    /* table +0x18 */ void func_09D1EF60_em33();
    /* table +0x34 */ void func_09D1E638_em33(float *a1, float *a2);
    /* table +0x40 */ void func_09D1E370_em33();
    /* table +0x74 */ void func_09D1A200_em33();
    /* table +0x7C */ void func_09D1DF00_em33();
    /* table +0x80 */ void func_09D1E698_em33();
    /* table +0x84 */ void func_09D1E3B0_em33();
    /* table +0x88 */ void func_09D1A288_em33(int a1, int a2, unsigned char a3);
    /* table +0xE4 */ void func_09D1EE90_em33();
    /* table +0xEC */ void func_09D1EF58_em33();
    /* table +0xF0 */ void func_09D1EE30_em33();
};
#endif

/* overlay em40: kinds 40, 78; table D_089BB798, object of 0x7F0 bytes */
typedef struct Unk089BB798_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ short unk6;
    char pad8[0xC];
    /* 0x14 */ short unk14;
    char pad16[0x2];
    /* 0x18 */ unsigned char unk18;
    char pad19[0x1];
    /* 0x1A */ signed char unk1A;
    char pad1B[0x1];
    /* 0x1C */ int unk1C;
    char pad20[0x10];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x4];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x8];
    /* 0x54 */ unsigned char unk54;
    /* 0x55 */ unsigned char unk55;
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    char pad58[0x8];
} Unk089BB798_790;

#ifdef __cplusplus
struct Unk089BB798 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BB798_790 unk790;
};
#endif

/* overlay em54: kinds 54, 60, 64, 65; table D_089BECA0, object of 0x800 bytes */
typedef struct Unk089BECA0_790 {
    /* 0x0 */ int unk0;
    char pad4[0x3];
    /* 0x7 */ unsigned char unk7;
    char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x4];
    /* 0x40 */ short unk40;
    /* 0x42 */ unsigned char unk42;
    /* 0x43 */ unsigned char unk43;
    /* 0x44 */ short unk44;
    /* 0x46 */ short unk46;
    char pad48[0x1];
    /* 0x49 */ unsigned char unk49;
    /* 0x4A */ unsigned char unk4A;
    char pad4B[0x1];
    /* 0x4C */ int unk4C;
    char pad50[0x7];
    /* 0x57 */ unsigned char unk57;
    /* 0x58 */ unsigned char unk58;
    char pad59[0x17];
} Unk089BECA0_790;

#ifdef __cplusplus
struct Unk089BECA0 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BECA0_790 unk790;
};
#endif

/* overlay em55: kind 55; table D_089BEE08, object of 0x800 bytes */
typedef struct Unk089BEE08_790 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ short unk2;
    char pad4[0x4];
    /* 0x8 */ short unk8;
    char padA[0x2];
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
    /* 0x20 */ unsigned char unk20;
    char pad21[0x1];
    /* 0x22 */ unsigned char unk22;
    /* 0x23 */ signed char unk23;
    /* 0x24 */ signed char unk24;
    char pad25[0x1];
    /* 0x26 */ signed char unk26[3];
    /* 0x29 */ signed char unk29[4];
    char pad2D[0x43];
} Unk089BEE08_790;

#ifdef __cplusplus
struct Unk089BEE08 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BEE08_790 unk790;
};
#endif

/* overlay em58: kind 58; table D_089BEF04, object of 0x7F0 bytes */
typedef struct Unk089BEF04_790 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ short unk2;
    char pad4[0x4];
    /* 0x8 */ short unk8;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ signed char unkB;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x8];
    /* 0x24 */ int unk24;
    char pad28[0x8];
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ float unk38;
    /* 0x3C */ short unk3C;
    /* 0x3E */ unsigned char unk3E;
    /* 0x3F */ unsigned char unk3F;
    /* 0x40 */ unsigned char unk40;
    /* 0x41 */ unsigned char unk41;
    /* 0x42 */ unsigned char unk42;
    /* 0x43 */ unsigned char unk43;
    /* 0x44 */ unsigned char unk44;
    /* 0x45 */ unsigned char unk45;
    /* 0x46 */ signed char unk46;
    /* 0x47 */ signed char unk47;
    /* 0x48 */ unsigned char unk48;
    /* 0x49 */ signed char unk49[1];
    char pad4A[0x2];
    /* 0x4C */ signed char unk4C[4][2];
    /* 0x54 */ float unk54;
    /* 0x58 */ short unk58;
    char pad5A[0x6];
} Unk089BEF04_790;

#ifdef __cplusplus
struct Unk089BEF04 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BEF04_790 unk790;
};
#endif

/* overlay em59: kind 59; table D_089BF0D8, object of 0x800 bytes */
typedef struct Unk089BF0D8_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    /* 0x4 */ signed char unk4;
    /* 0x5 */ unsigned char unk5;
    char pad6[0x2];
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    char padA[0x6];
    /* 0x10 */ unsigned char unk10;
    char pad11[0x2];
    /* 0x13 */ unsigned char unk13;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x14];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x4];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x8];
    /* 0x54 */ unsigned char unk54;
    /* 0x55 */ unsigned char unk55;
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    /* 0x58 */ short unk58;
    char pad5A[0x2];
    /* 0x5C */ unsigned short unk5C;
    /* 0x5E */ short unk5E;
    char pad60[0x10];
} Unk089BF0D8_790;

#ifdef __cplusplus
struct Unk089BF0D8 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BF0D8_790 unk790;
};
#endif

/* overlay em75: kinds 75, 76, 81, 88; table D_089BB69C, object of 0x810 bytes */
typedef struct Unk089BB69C_790 {
    char pad0[0x2];
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ short unk6;
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ signed char unkA;
    char padB[0xD];
    /* 0x18 */ signed char unk18;
    char pad19[0x2];
    /* 0x1B */ unsigned char unk1B;
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    char pad24[0x1C];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    /* 0x4C */ int unk4C;
    /* 0x50 */ int unk50;
    /* 0x54 */ int unk54;
    /* 0x58 */ int unk58;
    char pad5C[0x8];
    /* 0x64 */ unsigned char unk64;
    /* 0x65 */ unsigned char unk65;
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67;
    /* 0x68 */ short unk68;
    char pad6A[0x6];
    /* 0x70 */ short unk70;
    char pad72[0xE];
} Unk089BB69C_790;

#ifdef __cplusplus
struct Unk089BB69C : public Unk09AC46B0 {
    /* 0x790 */ Unk089BB69C_790 unk790;
};
#endif

/* overlay em82: kind 82; table D_089BB5A0, object of 0x7F0 bytes */
typedef struct Unk089BB5A0_790 {
    char pad0[0x10];
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ unsigned char unk30;
    char pad31[0x1];
    /* 0x32 */ short unk32;
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ short unk36;
    /* 0x38 */ signed char unk38;
    /* 0x39 */ unsigned char unk39;
    char pad3A[0xE];
    /* 0x48 */ unsigned char unk48;
    char pad49[0x2];
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ int unk4C;
    /* 0x50 */ int unk50;
    char pad54[0x5];
    /* 0x59 */ unsigned char unk59;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    /* 0x5C */ short unk5C;
    /* 0x5E */ short unk5E;
} Unk089BB5A0_790;

#ifdef __cplusplus
struct Unk089BB5A0 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BB5A0_790 unk790;
};
#endif

/* overlay em83: kind 83; table D_089BB4A4, object of 0x810 bytes */
typedef struct Unk089BB4A4_790 {
    char pad0[0x4];
    /* 0x4 */ short unk4;
    char pad6[0x1];
    /* 0x7 */ unsigned char unk7;
    char pad8[0x2];
    /* 0xA */ short unkA;
    char padC[0x3];
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ short unk10;
    char pad12[0x1];
    /* 0x13 */ unsigned char unk13;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x8];
    /* 0x44 */ unsigned char unk44;
    /* 0x45 */ unsigned char unk45;
    /* 0x46 */ unsigned char unk46;
    char pad47[0x2];
    /* 0x49 */ signed char unk49;
    /* 0x4A */ signed char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ short unk4C;
    /* 0x4E */ short unk4E[4];
    /* 0x56 */ unsigned char unk56[4][2];
    /* 0x5E */ unsigned short unk5E[4][2];
    /* 0x6E */ short unk6E[4];
    char pad76[0x4];
    /* 0x7A */ unsigned char unk7A;
    char pad7B[0x5];
} Unk089BB4A4_790;

#ifdef __cplusplus
struct Unk089BB4A4 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BB4A4_790 unk790;
};
#endif

/* game_task: kinds 3, 69; table D_089BC074, object of 0x7C0 bytes */
typedef struct Unk089BC074_790 {
    char pad0[0x6];
    /* 0x6 */ short unk6;
    char pad8[0x8];
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x9];
    /* 0x25 */ unsigned char unk25;
    char pad26[0xA];
} Unk089BC074_790;

#ifdef __cplusplus
struct Unk089BC074 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC074_790 unk790;
};
#endif

/* game_task: kinds 4, 5; table D_089BC170, object of 0x7C0 bytes */
typedef struct Unk089BC170_790 {
    /* 0x0 */ float unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ unsigned char unk10;
    char pad11[0x5];
    /* 0x16 */ short unk16;
    char pad18[0x4];
    /* 0x1C */ unsigned short unk1C;
    /* 0x1E */ short unk1E;
    char pad20[0x10];
} Unk089BC170_790;

#ifdef __cplusplus
struct Unk089BC170 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC170_790 unk790;
};
#endif

/* game_task: kinds 8, 34; table D_089BC26C, object of 0x810 bytes */
typedef struct Unk089BC26C_790 {
    char pad0[0x4];
    /* 0x4 */ short unk4;
    char pad6[0x1];
    /* 0x7 */ unsigned char unk7;
    char pad8[0x2];
    /* 0xA */ unsigned short unkA;
    char padC[0x3];
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ short unk10;
    char pad12[0x1];
    /* 0x13 */ signed char unk13;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x4];
    /* 0x40 */ float unk40;
    /* 0x44 */ unsigned char unk44;
    /* 0x45 */ unsigned char unk45;
    /* 0x46 */ unsigned char unk46;
    char pad47[0x2];
    /* 0x49 */ signed char unk49;
    /* 0x4A */ signed char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ short unk4C;
    /* 0x4E */ short unk4E[4];
    /* 0x56 */ unsigned char unk56[4][2];
    /* 0x5E */ unsigned short unk5E[4][2];
    /* 0x6E */ short unk6E[4];
    char pad76[0xA];
} Unk089BC26C_790;

#ifdef __cplusplus
struct Unk089BC26C : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC26C_790 unk790;
};
#endif

/* game_task: kinds 9, 23; table D_089BC368, object of 0x800 bytes */
typedef struct Unk089BC368_790 {
    /* 0x0 */ int unk0;
    /* 0x4 */ struct UnkObj_A *unk4;
    char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x4];
    /* 0x20 */ Unk09C121B0_0 unk20;
    char pad3C[0x4];
    /* 0x40 */ unsigned char unk40;
    char pad41[0x3];
    /* 0x44 */ unsigned short unk44;
    /* 0x46 */ short unk46;
    char pad48[0x4];
    /* 0x4C */ unsigned short unk4C;
    /* 0x4E */ short unk4E;
    char pad50[0x4];
    /* 0x54 */ unsigned short unk54;
    /* 0x56 */ short unk56;
    /* 0x58 */ short unk58;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    char pad5C[0x14];
} Unk089BC368_790;

#ifdef __cplusplus
struct Unk089BC368 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC368_790 unk790;
};
#endif

/* game_task: kind 10; table D_089BC464, object of 0x7E0 bytes */
typedef struct Unk089BC464_790 {
    /* 0x0 */ signed char unk0;
    char pad1[0x3F];
    /* 0x40 */ unsigned short unk40;
    char pad42[0xE];
} Unk089BC464_790;

#ifdef __cplusplus
struct Unk089BC464 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC464_790 unk790;
};
#endif

/* game_task: kinds 13, 16, 30, 35; table D_089BC65C, object of 0x820 bytes */
typedef struct Unk089BC65C_790 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x4];
    /* 0x20 */ float unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
    char pad2C[0x4];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x4];
    /* 0x40 */ Unk09C121B0_0 unk40;
    char pad5C[0xD];
    /* 0x69 */ signed char unk69;
    /* 0x6A */ signed char unk6A;
    char pad6B[0x1];
    /* 0x6C */ short unk6C;
    /* 0x6E */ unsigned char unk6E;
    char pad6F[0x5];
    /* 0x74 */ int unk74;
    char pad78[0xA];
    /* 0x82 */ unsigned char unk82;
    char pad83[0xD];
} Unk089BC65C_790;

#ifdef __cplusplus
struct Unk089BC65C : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC65C_790 unk790;
};
#endif

/* game_task: kind 18; table D_089BC758, object of 0x7C0 bytes */
typedef struct Unk089BC758_790 {
    char pad0[0x6];
    /* 0x6 */ short unk6;
    char pad8[0x4];
    /* 0xC */ unsigned short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ float unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x8];
    /* 0x24 */ int unk24;
    char pad28[0x8];
} Unk089BC758_790;

#ifdef __cplusplus
struct Unk089BC758 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC758_790 unk790;
};
#endif

/* game_task: kinds 19, 24, 80; table D_089BC854, object of 0x800 bytes */
typedef struct Unk089BC854_790 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x5];
    /* 0x6 */ short unk6;
    char pad8[0x4];
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    char pad10[0x10];
    /* 0x20 */ float unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ float unk28;
    char pad2C[0x4];
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    char pad3C[0x4];
    /* 0x40 */ unsigned char unk40;
    /* 0x41 */ unsigned char unk41;
    /* 0x42 */ unsigned char unk42;
    /* 0x43 */ unsigned char unk43;
    /* 0x44 */ short unk44;
    char pad46[0xA];
    /* 0x50 */ short unk50;
    char pad52[0x1E];
} Unk089BC854_790;

#ifdef __cplusplus
struct Unk089BC854 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC854_790 unk790;
};
#endif

/* game_task: kinds 27, 28, 31, 77; table D_089BC950, object of 0x800 bytes */
typedef struct Unk089BC950_790 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x4];
    /* 0x30 */ Unk09C121B0_0 unk30;
    char pad4C[0x8];
    /* 0x54 */ short unk54;
    /* 0x56 */ short unk56;
    /* 0x58 */ unsigned char unk58;
    /* 0x59 */ unsigned char unk59;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    char pad5C[0xA];
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67;
    char pad68[0x8];
} Unk089BC950_790;

#ifdef __cplusplus
struct Unk089BC950 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC950_790 unk790;
};
#endif

/* game_task: kind 74; table D_089BD130, object of 0x810 bytes */
typedef struct Unk089BD130_790 {
    /* 0x0 */ signed char unk0;
    char pad1[0x65];
    /* 0x66 */ unsigned char unk66;
    char pad67[0x1];
    /* 0x68 */ short unk68;
    /* 0x6A */ unsigned char unk6A;
    /* 0x6B */ unsigned char unk6B;
    char pad6C[0x4];
    /* 0x70 */ int unk70;
    char pad74[0xC];
} Unk089BD130_790;

#ifdef __cplusplus
struct Unk089BD130 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BD130_790 unk790;
};
#endif

/* game_task: kinds 12, 25, 70; table D_089BC560, object of 0x800 bytes */
typedef struct Unk089BC560_790 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x5];
    /* 0x6 */ short unk6;
    char pad8[0x2];
    /* 0xA */ unsigned char unkA;
    char padB[0x3];
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x14];
    /* 0x30 */ Unk09C121B0_0 unk30;
    char pad4C[0x4];
    /* 0x50 */ unsigned char unk50;
    /* 0x51 */ unsigned char unk51;
    char pad52[0xE];
    /* 0x60 */ int unk60;
    /* 0x64 */ int unk64;
    /* 0x68 */ int unk68;
    char pad6C[0x4];
} Unk089BC560_790;

#ifdef __cplusplus
struct Unk089BC560 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BC560_790 unk790;
};
#endif

/* game_task: kind 29; table D_089BCA4C, object of 0x7A0 bytes */
typedef struct Unk089BCA4C_790 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x3];
    /* 0x4 */ short unk4;
    char pad6[0xA];
} Unk089BCA4C_790;

#ifdef __cplusplus
struct Unk089BCA4C : public Unk09AC46B0 {
    /* 0x790 */ Unk089BCA4C_790 unk790;
};
#endif

/* game_task: kinds 48, 66, 67, 73, 86, 87; table D_089BCB48, object of 0x800 bytes */
typedef struct Unk089BCB48_790 {
    char pad0[0x4];
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    char pad8[0x41];
    /* 0x49 */ unsigned char unk49;
    /* 0x4A */ short unk4A;
    char pad4C[0x1C];
    /* 0x68 */ short unk68;
    /* 0x6A */ unsigned char unk6A;
    /* 0x6B */ unsigned char unk6B;
    /* 0x6C */ unsigned char unk6C;
    /* 0x6D */ unsigned char unk6D;
    char pad6E[0x2];
} Unk089BCB48_790;

#ifdef __cplusplus
struct Unk089BCB48 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BCB48_790 unk790;
};
#endif

/* game_task: kinds 51, 52, 53, 61, 62, 84, 85, 89; table D_089BCC44, object of 0x800 bytes */
typedef struct Unk089BCC44_790 {
    char pad0[0x10];
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    char pad1C[0x4];
    /* 0x20 */ Unk09C121B0_0 unk20;
    char pad3C[0x8];
    /* 0x44 */ short unk44;
    /* 0x46 */ short unk46;
    /* 0x48 */ unsigned char unk48;
    /* 0x49 */ unsigned char unk49;
    /* 0x4A */ unsigned char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ unsigned char unk4C;
    /* 0x4D */ unsigned char unk4D;
    /* 0x4E */ short unk4E;
    /* 0x50 */ short unk50;
    char pad52[0x2];
    /* 0x54 */ unsigned char unk54;
    /* 0x55 */ unsigned char unk55;
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    /* 0x58 */ unsigned char unk58;
    /* 0x59 */ unsigned char unk59;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    /* 0x5C */ unsigned short unk5C;
    /* 0x5E */ unsigned char unk5E;
    /* 0x5F */ unsigned char unk5F;
    /* 0x60 */ unsigned char unk60;
    char pad61[0xF];
} Unk089BCC44_790;

#ifdef __cplusplus
struct Unk089BCC44 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BCC44_790 unk790;
};
#endif

/* game_task: kind 56; table D_089BCD40, object of 0x800 bytes */
typedef struct Unk089BCD40_790 {
    char pad0[0x6];
    /* 0x6 */ short unk6;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
    char pad20[0x18];
    /* 0x38 */ short unk38;
    /* 0x3A */ unsigned char unk3A;
    /* 0x3B */ unsigned char unk3B;
    /* 0x3C */ unsigned char unk3C;
    char pad3D[0x1];
    /* 0x3E */ short unk3E;
    /* 0x40 */ short unk40;
    /* 0x42 */ short unk42;
    char pad44[0x2C];
} Unk089BCD40_790;

#ifdef __cplusplus
struct Unk089BCD40 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BCD40_790 unk790;
};
#endif

/* game_task: kinds 57, 79; table D_089BCE3C, object of 0x800 bytes */
typedef struct Unk089BCE3C_790 {
    char pad0[0x6];
    /* 0x6 */ short unk6;
    char pad8[0x4];
    /* 0xC */ unsigned short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ float unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x4];
    /* 0x20 */ int unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ int unk28;
    char pad2C[0x17];
    /* 0x43 */ unsigned char unk43;
    /* 0x44 */ signed char unk44;
    /* 0x45 */ signed char unk45;
    /* 0x46 */ short unk46;
    /* 0x48 */ unsigned short unk48;
    char pad4A[0x2];
    /* 0x4C */ float unk4C;
    /* 0x50 */ unsigned short unk50;
    /* 0x52 */ unsigned char unk52;
    char pad53[0x1D];
} Unk089BCE3C_790;

#ifdef __cplusplus
struct Unk089BCE3C : public Unk09AC46B0 {
    /* 0x790 */ Unk089BCE3C_790 unk790;
};
#endif

/* game_task: kind 63; table D_089BCF38, object of 0x800 bytes */
typedef struct Unk089BCF38_790 {
    char pad0[0x6];
    /* 0x6 */ short unk6;
    char pad8[0x18];
    /* 0x20 */ float unk20;
    /* 0x24 */ float unk24;
    /* 0x28 */ float unk28;
    char pad2C[0x5];
    /* 0x31 */ unsigned char unk31;
    /* 0x32 */ unsigned char unk32;
    /* 0x33 */ unsigned char unk33;
    /* 0x34 */ short unk34;
    char pad36[0x2];
    /* 0x38 */ float unk38;
    /* 0x3C */ unsigned short unk3C;
    char pad3E[0x1];
    /* 0x3F */ unsigned char unk3F;
    /* 0x40 */ float unk40;
    /* 0x44 */ float unk44;
    char pad48[0x2];
    /* 0x4A */ short unk4A;
    char pad4C[0x24];
} Unk089BCF38_790;

#ifdef __cplusplus
struct Unk089BCF38 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BCF38_790 unk790;
};
#endif

/* game_task: kind 68; table D_089BD034, object of 0x800 bytes */
typedef struct Unk089BD034_790 {
    /* 0x0 */ float unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ float unk8;
    char padC[0xA];
    /* 0x16 */ short unk16;
    char pad18[0x4];
    /* 0x1C */ unsigned short unk1C;
    /* 0x1E */ short unk1E;
    char pad20[0x10];
    /* 0x30 */ short unk30;
    /* 0x32 */ unsigned char unk32;
    char pad33[0x3D];
} Unk089BD034_790;

#ifdef __cplusplus
struct Unk089BD034 : public Unk09AC46B0 {
    /* 0x790 */ Unk089BD034_790 unk790;
};
#endif

#endif
