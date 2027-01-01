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
    /* func_09AB46F0_game_task */ virtual ~Unk089BBE7C();
    /* 0x790 */ Unk089BBE7C_790 unk790;
    /* func_09D2FCE8_em01 */ virtual void vfunc_18();
    /* func_09D1A208_em01 */ virtual void vfunc_40();
    /* func_09D1A200_em01 */ virtual void vfunc_48();
    /* func_09D2F598_em01 */ virtual void vfunc_6C(short a1);
    /* func_09D1A240_em01 */ virtual void vfunc_74();
    /* func_09D1A280_em01 */ virtual void vfunc_78();
    /* func_09D29A48_em01 */ virtual void vfunc_7C();
    /* func_09D2A8F0_em01 */ virtual void vfunc_80();
    /* func_09D2F9C0_em01 */ virtual void vfunc_84();
    /* func_09D2F098_em01 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D2D310_em01 */ virtual unsigned char vfunc_E0();
    /* func_09D2F480_em01 */ virtual void vfunc_E4();
    /* func_09D2F578_em01 */ virtual void vfunc_EC();
    /* func_09D2F420_em01 */ virtual void vfunc_F0();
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
    /* func_09D26658_em02 */ virtual ~Unk089BE6B0();
    /* 0x790 */ Unk089BE6B0_790 unk790;
    /* func_09D266C0_em02 */ virtual void vfunc_18();
    /* func_09D1AF58_em02 */ virtual void vfunc_40();
    /* func_09D1E848_em02 */ virtual void vfunc_48();
    /* func_09D1AF60_em02 */ virtual void vfunc_6C(short a1);
    /* func_09D1A208_em02 */ virtual void vfunc_74();
    /* func_09D1A440_em02 */ virtual void vfunc_7C();
    /* func_09D1BBC0_em02 */ virtual void vfunc_80();
    /* func_09D1E678_em02 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D1A200_em02 */ virtual void vfunc_8C();
    /* func_09D26558_em02 */ virtual void vfunc_E4();
    /* func_09D26650_em02 */ virtual void vfunc_EC();
    /* func_09D264F8_em02 */ virtual void vfunc_F0();
    /* func_09D266B8_em02 */ virtual void vfunc_F8();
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
    /* func_09D21858_em07 */ virtual ~Unk089BE7F0();
    /* 0x790 */ Unk089BE7F0_790 unk790;
    /* func_09D218C0_em07 */ virtual void vfunc_18();
    /* func_09D1A760_em07 */ virtual void vfunc_40();
    /* func_09D1E4A0_em07 */ virtual void vfunc_48();
    /* func_09D1A768_em07 */ virtual void vfunc_6C(short a1);
    /* func_09D1A200_em07 */ virtual void vfunc_74();
    /* func_09D1A2C0_em07 */ virtual void vfunc_7C();
    /* func_09D1AC70_em07 */ virtual void vfunc_80();
    /* func_09D1A948_em07 */ virtual void vfunc_84();
    /* func_09D1E350_em07 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D21638_em07 */ virtual void vfunc_94(unsigned char v);
    /* func_09D21650_em07 */ virtual unsigned char vfunc_98(unsigned char v);
    /* func_09D21668_em07 */ virtual void vfunc_AC(Unk09ACE878_3 *q);
    /* func_09D21688_em07 */ virtual void vfunc_B0(Unk09ACE878_3 *q);
    /* func_09D216A8_em07 */ virtual void vfunc_B4(Unk09ACE878_3 *q);
    /* func_09D216C8_em07 */ virtual void vfunc_B8(Unk09ACE878_3 *q);
    /* func_09D216E8_em07 */ virtual void vfunc_BC(Unk09ACE878_3 *q);
    /* func_09D21708_em07 */ virtual void vfunc_C0(Unk09ACE878_3 *q);
    /* func_09D21728_em07 */ virtual void vfunc_C4(Unk09ACE878_3 *q);
    /* func_09D21748_em07 */ virtual void vfunc_C8(Unk09ACE878_3 *p);
    /* func_09D21848_em07 */ virtual void vfunc_E4();
    /* func_09D21850_em07 */ virtual void vfunc_EC();
    /* func_09D217E8_em07 */ virtual void vfunc_F0();
    /* func_09D218B8_em07 */ virtual void vfunc_F8();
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
    /* func_09AB4750_game_task */ virtual ~Unk089BBD80();
    /* 0x790 */ Unk089BBD80_790 unk790;
    /* func_09D27190_em14 */ virtual void vfunc_18();
    /* func_09D1B1C8_em14 */ virtual void vfunc_40();
    /* func_09D1E9B8_em14 */ virtual void vfunc_48();
    /* func_09D1B200_em14 */ virtual void vfunc_6C(short arg1);
    /* func_09D1A368_em14 */ virtual void vfunc_74();
    /* func_09D1A3B0_em14 */ virtual void vfunc_78();
    /* func_09D1A3B8_em14 */ virtual void vfunc_7C();
    /* func_09D1B688_em14 */ virtual void vfunc_80();
    /* func_09D1E468_em14 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D1A200_em14 */ virtual void vfunc_8C();
    /* func_09D1B630_em14 */ virtual unsigned char vfunc_E0();
    /* func_09D26F98_em14 */ virtual void vfunc_E4();
    /* func_09D27188_em14 */ virtual void vfunc_EC();
    /* func_09D26F38_em14 */ virtual void vfunc_F0();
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
    /* func_09AB47B0_game_task */ virtual ~Unk089BBC84();
    /* 0x790 */ Unk089BBC84_790 unk790;
    /* func_09D27D30_em15 */ virtual void vfunc_18();
    /* func_09D1B028_em15 */ virtual void vfunc_40();
    /* func_09D1D848_em15 */ virtual void vfunc_48();
    /* func_09D1B060_em15 */ virtual void vfunc_6C(short a1);
    /* func_09D1A200_em15 */ virtual void vfunc_74();
    /* func_09D1D840_em15 */ virtual void vfunc_78();
    /* func_09D1A3B8_em15 */ virtual void vfunc_7C();
    /* func_09D1B2C8_em15 */ virtual void vfunc_80();
    /* func_09D1B240_em15 */ virtual void vfunc_84();
    /* func_09D1D4D0_em15 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D27A28_em15 */ virtual void vfunc_9C(unsigned char v);
    /* func_09D27A60_em15 */ virtual unsigned char vfunc_A0(unsigned char v);
    /* func_09D27A78_em15 */ virtual void vfunc_A4(unsigned char v);
    /* func_09D27AB0_em15 */ virtual unsigned char vfunc_A8(unsigned char v);
    /* func_09D27AC8_em15 */ virtual void vfunc_AC(Unk09ACE878_3 *a1);
    /* func_09D27AE0_em15 */ virtual void vfunc_B4(Unk09ACE878_3 *a1);
    /* func_09D27AF8_em15 */ virtual void vfunc_B8(Unk09ACE878_3 *a1);
    /* func_09D27B10_em15 */ virtual void vfunc_BC(Unk09ACE878_3 *b);
    /* func_09D27B28_em15 */ virtual void vfunc_C4(Unk09ACE878_3 *b);
    /* func_09D27B40_em15 */ virtual void vfunc_C8(Unk09ACE878_3 *src);
    /* func_09D279D0_em15 */ virtual int vfunc_DC(unsigned char kind);
    /* func_09D27BF0_em15 */ virtual void vfunc_E4();
    /* func_09D27BF8_em15 */ virtual void vfunc_EC();
    /* func_09D27B90_em15 */ virtual void vfunc_F0();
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
    /* func_09AB4810_game_task */ virtual ~Unk089BBB88();
    /* 0x790 */ Unk089BBB88_790 unk790;
    /* func_09D27CC8_em17 */ virtual void vfunc_18();
    /* func_09D1AB88_em17 */ virtual void vfunc_40();
    /* func_09D1D7C0_em17 */ virtual void vfunc_48();
    /* func_09D1ABC0_em17 */ virtual void vfunc_6C(short a1);
    /* func_09D1A200_em17 */ virtual void vfunc_74();
    /* func_09D1D7B8_em17 */ virtual void vfunc_78();
    /* func_09D1A2B0_em17 */ virtual void vfunc_7C();
    /* func_09D1AED0_em17 */ virtual void vfunc_80();
    /* func_09D1D298_em17 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D27CA0_em17 */ virtual int vfunc_DC(unsigned char);
    /* func_09D27BC0_em17 */ virtual unsigned char vfunc_E0();
    /* func_09D27AC0_em17 */ virtual void vfunc_E4();
    /* func_09D27BB8_em17 */ virtual void vfunc_EC();
    /* func_09D27A60_em17 */ virtual void vfunc_F0();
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
    char pad54[0x4];
    /* 0x58 */ signed char unk58;
    /* 0x59 */ unsigned char unk59;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    /* 0x5C */ short unk5C;
    char pad5E[0x2];
} Unk089BBA8C_790;

#ifdef __cplusplus
struct Unk089BBA8C : public Unk09AC46B0 {
    /* func_09AB4870_game_task */ virtual ~Unk089BBA8C();
    /* 0x790 */ Unk089BBA8C_790 unk790;
    /* func_09D2CE08_em20 */ virtual void vfunc_18();
    /* func_09D291C8_em20 */ virtual void vfunc_40();
    /* func_09D2CD08_em20 */ virtual unsigned char vfunc_44();
    /* func_09D22610_em20 */ virtual void vfunc_48();
    /* func_09D2C108_em20 */ virtual void vfunc_6C(short v);
    /* func_09D1A200_em20 */ virtual void vfunc_74();
    /* func_09D1A240_em20 */ virtual void vfunc_78();
    /* func_09D1A318_em20 */ virtual void vfunc_7C();
    /* func_09D29200_em20 */ virtual void vfunc_80();
    /* func_09D2C780_em20 */ virtual void vfunc_84();
    /* func_09D1B500_em20 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D2C680_em20 */ virtual void vfunc_E4();
    /* func_09D2C778_em20 */ virtual void vfunc_EC();
    /* func_09D2C510_em20 */ virtual void vfunc_F0();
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
    char pad47[0x1];
    /* 0x48 */ signed char unk48;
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
    /* func_09AB48D0_game_task */ virtual ~Unk089BB990();
    /* 0x790 */ Unk089BB990_790 unk790;
    /* func_09D28988_em21 */ virtual void vfunc_18();
    /* func_09D1B328_em21 */ virtual void vfunc_40();
    /* func_09D1D5C0_em21 */ virtual void vfunc_48();
    /* func_09D1B360_em21 */ virtual void vfunc_6C(short a1);
    /* func_09D1A318_em21 */ virtual void vfunc_74();
    /* func_09D1A360_em21 */ virtual void vfunc_78();
    /* func_09D1A368_em21 */ virtual void vfunc_7C();
    /* func_09D1BA68_em21 */ virtual void vfunc_80();
    /* func_09D1B540_em21 */ virtual void vfunc_84();
    /* func_09D1D2F8_em21 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D28950_em21 */ virtual int vfunc_DC(unsigned char arg1);
    /* func_09D28750_em21 */ virtual void vfunc_E4();
    /* func_09D288B8_em21 */ virtual void vfunc_EC();
    /* func_09D286F0_em21 */ virtual void vfunc_F0();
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
    /* func_09AB4930_game_task */ virtual ~Unk089BB894();
    /* 0x790 */ Unk089BB894_790 unk790;
    /* func_09D1EF60_em33 */ virtual void vfunc_18();
    /* func_09D1E638_em33 */ virtual void vfunc_34(float *a1, float *a2);
    /* func_09D1E370_em33 */ virtual void vfunc_40();
    /* func_09D1A200_em33 */ virtual void vfunc_74();
    /* func_09D1DF00_em33 */ virtual void vfunc_7C();
    /* func_09D1E698_em33 */ virtual void vfunc_80();
    /* func_09D1E3B0_em33 */ virtual void vfunc_84();
    /* func_09D1A288_em33 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D1EE90_em33 */ virtual void vfunc_E4();
    /* func_09D1EF58_em33 */ virtual void vfunc_EC();
    /* func_09D1EE30_em33 */ virtual void vfunc_F0();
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
    /* func_09AB4990_game_task */ virtual ~Unk089BB798();
    /* 0x790 */ Unk089BB798_790 unk790;
    /* func_09D2C488_em40 */ virtual void vfunc_18();
    /* func_09D1ACB8_em40 */ virtual void vfunc_40();
    /* func_09D1B768_em40 */ virtual void vfunc_48();
    /* func_09D1ADA0_em40 */ virtual void vfunc_6C(short a1);
    /* func_09D1A200_em40 */ virtual void vfunc_74();
    /* func_09D1ACF0_em40 */ virtual void vfunc_78();
    /* func_09D1A300_em40 */ virtual void vfunc_7C();
    /* func_09D28D98_em40 */ virtual void vfunc_80();
    /* func_09D1AFD8_em40 */ virtual void vfunc_84();
    /* func_09D1B5A0_em40 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D2C3A8_em40 */ virtual unsigned char vfunc_E0();
    /* func_09D2C2A0_em40 */ virtual void vfunc_E4();
    /* func_09D2C398_em40 */ virtual void vfunc_EC();
    /* func_09D2C240_em40 */ virtual void vfunc_F0();
    /* func_09D2C3A0_em40 */ virtual void vfunc_F4();
};
#endif

/* overlay em54: kinds 54, 60, 64, 65; table D_089BECA0, object of 0x800 bytes */
typedef struct Unk089BECA0_790 {
    /* 0x0 */ int unk0;
    char pad4[0x2];
    /* 0x6 */ unsigned char unk6;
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
    char pad50[0x6];
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    /* 0x58 */ unsigned char unk58;
    char pad59[0x17];
} Unk089BECA0_790;

#ifdef __cplusplus
struct Unk089BECA0 : public Unk09AC46B0 {
    /* func_09D2EB30_em54 */ virtual ~Unk089BECA0();
    /* 0x790 */ Unk089BECA0_790 unk790;
    /* func_09D2E9A8_em54 */ virtual void vfunc_18();
    /* func_09D20C60_em54 */ virtual void vfunc_40();
    /* func_09D20C58_em54 */ virtual void vfunc_48();
    /* func_09D1F3E8_em54 */ virtual unsigned char vfunc_58();
    /* func_09D1F4A8_em54 */ virtual unsigned char vfunc_5C();
    /* func_09D2C4D0_em54 */ virtual unsigned char vfunc_60();
    /* func_09D2E4F0_em54 */ virtual void vfunc_6C(short v);
    /* func_09D20E40_em54 */ virtual void vfunc_74();
    /* func_09D2B328_em54 */ virtual void vfunc_7C();
    /* func_09D2C970_em54 */ virtual void vfunc_80();
    /* func_09D2E978_em54 */ virtual void vfunc_84();
    /* func_09D20478_em54 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D2E980_em54 */ virtual int vfunc_DC(unsigned char kind);
    /* func_09D2E410_em54 */ virtual unsigned char vfunc_E0();
    /* func_09D1F270_em54 */ virtual void vfunc_E4();
    /* func_09D21260_em54 */ virtual void vfunc_E8(signed char i);
    /* func_09D1F3B0_em54 */ virtual void vfunc_EC();
    /* func_09D1F210_em54 */ virtual void vfunc_F0();
    /* func_09D2EB90_em54 */ virtual void vfunc_F8();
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
    /* func_09D20D40_em55 */ virtual ~Unk089BEE08();
    /* 0x790 */ Unk089BEE08_790 unk790;
    /* func_09D20F80_em55 */ virtual void vfunc_18();
    /* func_09D1ABA0_em55 */ virtual void vfunc_40();
    /* func_09D1AB28_em55 */ virtual void vfunc_48();
    /* func_09D208C8_em55 */ virtual void vfunc_6C(short a1);
    /* func_09D1AF68_em55 */ virtual void vfunc_74();
    /* func_09D1DD58_em55 */ virtual void vfunc_7C();
    /* func_09D1E908_em55 */ virtual void vfunc_80();
    /* func_09D20AA0_em55 */ virtual void vfunc_84();
    /* func_09D1A9C0_em55 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D20BC0_em55 */ virtual void vfunc_AC(Unk09ACE878_3 *q);
    /* func_09D20BE0_em55 */ virtual void vfunc_B0(Unk09ACE878_3 *q);
    /* func_09D20C00_em55 */ virtual void vfunc_B4(Unk09ACE878_3 *q);
    /* func_09D20C20_em55 */ virtual void vfunc_B8(Unk09ACE878_3 *q);
    /* func_09D20C40_em55 */ virtual void vfunc_BC(Unk09ACE878_3 *q);
    /* func_09D20C60_em55 */ virtual void vfunc_C0(Unk09ACE878_3 *q);
    /* func_09D20C80_em55 */ virtual void vfunc_C4(Unk09ACE878_3 *q);
    /* func_09D20CA0_em55 */ virtual void vfunc_C8(Unk09ACE878_3 *p);
    /* func_09D20B90_em55 */ virtual void vfunc_CC(unsigned char v);
    /* func_09D20BA8_em55 */ virtual unsigned char vfunc_D0(unsigned char v);
    /* func_09D20658_em55 */ virtual int vfunc_DC(unsigned char arg1);
    /* func_09D20B00_em55 */ virtual unsigned char vfunc_E0();
    /* func_09D206C0_em55 */ virtual void vfunc_E4();
    /* func_09D206C8_em55 */ virtual void vfunc_EC();
    /* func_09D20660_em55 */ virtual void vfunc_F0();
    /* func_09D20DA0_em55 */ virtual void vfunc_F8();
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
    /* func_09D21AF0_em58 */ virtual ~Unk089BEF04();
    /* 0x790 */ Unk089BEF04_790 unk790;
    /* func_09D20FC0_em58 */ virtual void vfunc_18();
    /* func_09D1AD58_em58 */ virtual void vfunc_40();
    /* func_09D1ACE0_em58 */ virtual void vfunc_48();
    /* func_09D20D28_em58 */ virtual void vfunc_6C(short);
    /* func_09D1B5E0_em58 */ virtual void vfunc_74();
    /* func_09D1FE08_em58 */ virtual void vfunc_7C();
    /* func_09D20560_em58 */ virtual void vfunc_80();
    /* func_09D20F00_em58 */ virtual void vfunc_84();
    /* func_09D1AB28_em58 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D21970_em58 */ virtual void vfunc_AC(Unk09ACE878_3 *q);
    /* func_09D21990_em58 */ virtual void vfunc_B0(Unk09ACE878_3 *q);
    /* func_09D219B0_em58 */ virtual void vfunc_B4(Unk09ACE878_3 *q);
    /* func_09D219D0_em58 */ virtual void vfunc_B8(Unk09ACE878_3 *q);
    /* func_09D219F0_em58 */ virtual void vfunc_BC(Unk09ACE878_3 *q);
    /* func_09D21A10_em58 */ virtual void vfunc_C0(Unk09ACE878_3 *q);
    /* func_09D21A30_em58 */ virtual void vfunc_C4(Unk09ACE878_3 *q);
    /* func_09D21A50_em58 */ virtual void vfunc_C8(Unk09ACE878_3 *p);
    /* func_09D21940_em58 */ virtual void vfunc_D4(unsigned char v);
    /* func_09D21958_em58 */ virtual unsigned char vfunc_D8(unsigned char v);
    /* func_09D217F8_em58 */ virtual int vfunc_DC(unsigned char kind);
    /* func_09D21930_em58 */ virtual void vfunc_E4();
    /* func_09D21938_em58 */ virtual void vfunc_EC();
    /* func_09D218D0_em58 */ virtual void vfunc_F0();
    /* func_09D21B50_em58 */ virtual void vfunc_F8();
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
    /* func_09D26A68_em59 */ virtual ~Unk089BF0D8();
    /* 0x790 */ Unk089BF0D8_790 unk790;
    /* func_09D1A800_em59 */ virtual void vfunc_18();
    /* func_09D26A30_em59 */ virtual unsigned int vfunc_30();
    /* func_09D1DE00_em59 */ virtual void vfunc_40();
    /* func_09D1DDD0_em59 */ virtual void vfunc_48();
    /* func_09D1D8C0_em59 */ virtual unsigned char vfunc_64();
    /* func_09D26528_em59 */ virtual void vfunc_6C(short a1);
    /* func_09D26788_em59 */ virtual int vfunc_70(short a1);
    /* func_09D1DF60_em59 */ virtual void vfunc_74();
    /* func_09D1DFA0_em59 */ virtual void vfunc_78();
    /* func_09D248C8_em59 */ virtual void vfunc_7C();
    /* func_09D268A0_em59 */ virtual void vfunc_84();
    /* func_09D1D2E8_em59 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D26400_em59 */ virtual int vfunc_DC(unsigned char kind);
    /* func_09D26498_em59 */ virtual unsigned char vfunc_E0();
    /* func_09D26908_em59 */ virtual void vfunc_E4();
    /* func_09D252B8_em59 */ virtual void vfunc_E8(signed char i);
    /* func_09D26A00_em59 */ virtual void vfunc_EC();
    /* func_09D268A8_em59 */ virtual void vfunc_F0();
    /* func_09D26AC8_em59 */ virtual void vfunc_F8();
    /* func_09D25700_em59 */ virtual void vfunc_80();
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
    /* func_09AB49F0_game_task */ virtual ~Unk089BB69C();
    /* 0x790 */ Unk089BB69C_790 unk790;
    /* func_09D3F338_em75 */ virtual void vfunc_18();
    /* func_09D25F38_em75 */ virtual void vfunc_40();
    /* func_09D25F30_em75 */ virtual void vfunc_48();
    /* func_09D3DD60_em75 */ virtual void vfunc_6C(short a1);
    /* func_09D25FD0_em75 */ virtual void vfunc_74();
    /* func_09D26010_em75 */ virtual void vfunc_78();
    /* func_09D35328_em75 */ virtual void vfunc_7C();
    /* func_09D36C88_em75 */ virtual void vfunc_80();
    /* func_09D3F3B0_em75 */ virtual void vfunc_84();
    /* func_09D3D608_em75 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D3F580_em75 */ virtual void vfunc_90();
    /* func_09D3DBF8_em75 */ virtual void vfunc_E4();
    /* func_09D3F3B8_em75 */ virtual void vfunc_E8(signed char i);
    /* func_09D3DCF0_em75 */ virtual void vfunc_EC();
    /* func_09D3DB68_em75 */ virtual void vfunc_F0();
    /* func_09D3C738_em75 */ virtual unsigned char vfunc_E0();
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
    char pad54[0x4];
    /* 0x58 */ signed char unk58;
    /* 0x59 */ unsigned char unk59;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    /* 0x5C */ short unk5C;
    /* 0x5E */ short unk5E;
} Unk089BB5A0_790;

#ifdef __cplusplus
struct Unk089BB5A0 : public Unk09AC46B0 {
    /* func_09AB4A50_game_task */ virtual ~Unk089BB5A0();
    /* 0x790 */ Unk089BB5A0_790 unk790;
    /* func_09D2D588_em82 */ virtual void vfunc_18();
    /* func_09D29BA0_em82 */ virtual void vfunc_40();
    /* func_09D22828_em82 */ virtual void vfunc_48();
    /* func_09D2C7F0_em82 */ virtual void vfunc_6C(short a1);
    /* func_09D1B4D8_em82 */ virtual void vfunc_74();
    /* func_09D1B518_em82 */ virtual void vfunc_78();
    /* func_09D1B5E8_em82 */ virtual void vfunc_7C();
    /* func_09D29BD8_em82 */ virtual void vfunc_80();
    /* func_09D2CBE0_em82 */ virtual void vfunc_84();
    /* func_09D1C2D0_em82 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D2D428_em82 */ virtual int vfunc_DC(unsigned char arg1);
    /* func_09D2CAE0_em82 */ virtual void vfunc_E4();
    /* func_09D2CBD8_em82 */ virtual void vfunc_EC();
    /* func_09D2C970_em82 */ virtual void vfunc_F0();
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
    char pad47[0x1];
    /* 0x48 */ signed char unk48;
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
    /* func_09AB4AB0_game_task */ virtual ~Unk089BB4A4();
    /* 0x790 */ Unk089BB4A4_790 unk790;
    /* func_09D296E0_em83 */ virtual void vfunc_18();
    /* func_09D1B470_em83 */ virtual void vfunc_40();
    /* func_09D1D988_em83 */ virtual void vfunc_48();
    /* func_09D1B4A8_em83 */ virtual void vfunc_6C(short a1);
    /* func_09D1A318_em83 */ virtual void vfunc_74();
    /* func_09D1A360_em83 */ virtual void vfunc_78();
    /* func_09D1A368_em83 */ virtual void vfunc_7C();
    /* func_09D1BC60_em83 */ virtual void vfunc_80();
    /* func_09D1B738_em83 */ virtual void vfunc_84();
    /* func_09D1D6E0_em83 */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09D28F00_em83 */ virtual int vfunc_DC(unsigned char flag);
    /* func_09D28D00_em83 */ virtual void vfunc_E4();
    /* func_09D28E68_em83 */ virtual void vfunc_EC();
    /* func_09D28CA0_em83 */ virtual void vfunc_F0();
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
    /* func_09ADFB58_game_task */ virtual ~Unk089BC074();
    /* 0x790 */ Unk089BC074_790 unk790;
    /* func_09ADFBB8_game_task */ virtual void vfunc_18();
    /* func_09ADAFD0_game_task */ virtual void vfunc_40();
    /* func_09ADAFD8_game_task */ virtual void vfunc_6C(short id);
    /* func_09ADA9E8_game_task */ virtual void vfunc_74();
    /* func_09ADAA28_game_task */ virtual void vfunc_78();
    /* func_09ADAA30_game_task */ virtual void vfunc_7C();
    /* func_09ADB168_game_task */ virtual void vfunc_80();
    /* func_09ADBDD0_game_task */ virtual void vfunc_88(unsigned short arg1, unsigned short arg2, unsigned char arg3);
    /* func_09ADF758_game_task */ virtual void vfunc_E4();
    /* func_09ADF6F8_game_task */ virtual void vfunc_F0();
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
    /* func_09AE3E98_game_task */ virtual ~Unk089BC170();
    /* 0x790 */ Unk089BC170_790 unk790;
    /* func_09AE3EF8_game_task */ virtual void vfunc_18();
    /* func_09AE3CC8_game_task */ virtual void vfunc_40();
    /* func_09AE0618_game_task */ virtual void vfunc_74();
    /* func_09AE0698_game_task */ virtual void vfunc_78();
    /* func_09AE3580_game_task */ virtual void vfunc_7C();
    /* func_09AE3A58_game_task */ virtual void vfunc_80();
    /* func_09AE0830_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09AE3E30_game_task */ virtual int vfunc_DC(unsigned char arg1);
    /* func_09AE3D30_game_task */ virtual void vfunc_E4();
    /* func_09AE3CD0_game_task */ virtual void vfunc_F0();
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
    char pad47[0x1];
    /* 0x48 */ signed char unk48;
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
    /* func_09AF1BC8_game_task */ virtual ~Unk089BC26C();
    /* 0x790 */ Unk089BC26C_790 unk790;
    /* func_09AF1C28_game_task */ virtual void vfunc_18();
    /* func_09AE64B0_game_task */ virtual void vfunc_40();
    /* func_09AE83C8_game_task */ virtual void vfunc_48();
    /* func_09AE64E8_game_task */ virtual void vfunc_6C(short kind);
    /* func_09AE56C0_game_task */ virtual void vfunc_74();
    /* func_09AE56B8_game_task */ virtual void vfunc_78();
    /* func_09AE57A8_game_task */ virtual void vfunc_7C();
    /* func_09AE6BA0_game_task */ virtual void vfunc_80();
    /* func_09AE6678_game_task */ virtual void vfunc_84();
    /* func_09AE8180_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09AF1A40_game_task */ virtual void vfunc_E4();
    /* func_09AF1BA8_game_task */ virtual void vfunc_EC();
    /* func_09AF19E0_game_task */ virtual void vfunc_F0();
};
#endif

/* game_task: kinds 9, 23; table D_089BC368, object of 0x800 bytes */
typedef struct Unk089BC368_790 {
    /* 0x0 */ struct Unk089BD318 *unk0;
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
    /* func_09AF8360_game_task */ virtual ~Unk089BC368();
    /* 0x790 */ Unk089BC368_790 unk790;
    /* func_09AF83C0_game_task */ virtual void vfunc_18();
    /* func_09AF81D8_game_task */ virtual void vfunc_40();
    /* func_09AF81E0_game_task */ virtual void vfunc_6C(short a1);
    /* func_09AF3DC0_game_task */ virtual void vfunc_74();
    /* func_09AF4048_game_task */ virtual void vfunc_78();
    /* func_09AF7880_game_task */ virtual void vfunc_7C();
    /* func_09AF7FB0_game_task */ virtual void vfunc_80();
    /* func_09AF40F8_game_task */ virtual void vfunc_88(unsigned short arg1, unsigned short arg2, unsigned char arg3);
    /* func_09AF80C8_game_task */ virtual void vfunc_E4();
    /* func_09AF8068_game_task */ virtual void vfunc_F0();
};
#endif

/* game_task: kind 10; table D_089BC464, object of 0x7E0 bytes */
typedef struct Unk089BC464_790_10 {
    char pad0[0x6];
    /* 0x6 */ short unk6; /* number of the animation */
    char pad8[0x8];
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    char pad1C[0x4];
    /* 0x20 */ short unk20;
    char pad22[0x2];
    /* 0x24 */ unsigned char unk24;
    char pad25[0x1];
    /* 0x26 */ unsigned char unk26;
    /* 0x27 */ unsigned char unk27; /* first line of the text */
    /* 0x28 */ short unk28; /* frames before the next text */
    char pad2A[0x6];
} Unk089BC464_790_10;

typedef struct Unk089BC464_790 {
    /* 0x0 */ signed char unk0;
    char pad1[0xF];
    /* 0x10 */ Unk089BC464_790_10 unk10;
    /* 0x40 */ unsigned short unk40;
    /* 0x42 */ short unk42;
    char pad44[0xC];
} Unk089BC464_790;

#ifdef __cplusplus
struct Unk089BC464 : public Unk09AC46B0 {
    /* func_09AFC060_game_task */ virtual ~Unk089BC464();
    /* 0x790 */ Unk089BC464_790 unk790;
    /* func_09AFC0C0_game_task */ virtual void vfunc_18();
    /* func_09AF9CB8_game_task */ virtual void vfunc_40();
    /* func_09AF9B10_game_task */ virtual void vfunc_74();
    /* func_09AF9C60_game_task */ virtual void vfunc_7C();
    /* func_09AF9CF0_game_task */ virtual void vfunc_80();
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
    char pad5C[0xC];
    /* 0x68 */ signed char unk68;
    /* 0x69 */ signed char unk69;
    /* 0x6A */ signed char unk6A;
    /* 0x6B */ unsigned char unk6B;
    /* 0x6C */ short unk6C;
    /* 0x6E */ unsigned char unk6E;
    char pad6F[0x5];
    /* 0x74 */ int unk74;
    /* 0x78 */ float unk78;
    /* 0x7C */ float unk7C;
    /* 0x80 */ short unk80; /* counter */
    /* 0x82 */ unsigned char unk82;
    char pad83[0xD];
} Unk089BC65C_790;

#ifdef __cplusplus
struct Unk089BC65C : public Unk09AC46B0 {
    /* func_09B0E7E0_game_task */ virtual ~Unk089BC65C();
    /* 0x790 */ Unk089BC65C_790 unk790;
    /* func_09AFC8D0_game_task */ virtual void vfunc_18();
    /* func_09B0E290_game_task */ virtual void vfunc_40();
    /* func_09B0E460_game_task */ virtual void vfunc_6C(short id);
    /* func_09B071D8_game_task */ virtual void vfunc_74();
    /* func_09B07310_game_task */ virtual void vfunc_78();
    /* func_09B07430_game_task */ virtual void vfunc_7C();
    /* func_09B0E298_game_task */ virtual void vfunc_80();
    /* func_09B0DE58_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09B0E790_game_task */ virtual int vfunc_DC(unsigned char flag);
    /* func_09B0E698_game_task */ virtual void vfunc_E4();
    /* func_09B0E788_game_task */ virtual void vfunc_EC();
    /* func_09B0E638_game_task */ virtual void vfunc_F0();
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
    /* func_09B0F128_game_task */ virtual ~Unk089BC758();
    /* 0x790 */ Unk089BC758_790 unk790;
    /* func_09AFD1D0_game_task */ virtual void vfunc_18();
    /* func_09B0EEB8_game_task */ virtual void vfunc_40();
    /* func_09B0F040_game_task */ virtual void vfunc_6C(short arg1);
    /* func_09B0E840_game_task */ virtual void vfunc_74();
    /* func_09B0E8C8_game_task */ virtual void vfunc_7C();
    /* func_09B0EEC0_game_task */ virtual void vfunc_80();
    /* func_09B0F118_game_task */ virtual void vfunc_E4();
    /* func_09B0F120_game_task */ virtual void vfunc_EC();
    /* func_09B0F110_game_task */ virtual void vfunc_F0();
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
    /* func_09B15238_game_task */ virtual ~Unk089BC854();
    /* 0x790 */ Unk089BC854_790 unk790;
    /* func_09AFD2F8_game_task */ virtual void vfunc_18();
    /* func_09B14910_game_task */ virtual void vfunc_40();
    /* func_09B14958_game_task */ virtual void vfunc_6C(short arg1);
    /* func_09B0F2B8_game_task */ virtual void vfunc_74();
    /* func_09B0F368_game_task */ virtual void vfunc_78();
    /* func_09B0F370_game_task */ virtual void vfunc_7C();
    /* func_09B15128_game_task */ virtual void vfunc_80();
    /* func_09B0F8E8_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09B14F70_game_task */ virtual int vfunc_DC(unsigned char mode);
    /* func_09B14810_game_task */ virtual void vfunc_E4();
    /* func_09B14908_game_task */ virtual void vfunc_EC();
    /* func_09B147B8_game_task */ virtual void vfunc_F0();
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
    /* 0x5C */ float unk5C;
    /* 0x60 */ float unk60;
    /* 0x64 */ short unk64; /* counter */
    /* 0x66 */ unsigned char unk66;
    /* 0x67 */ unsigned char unk67;
    char pad68[0x8];
} Unk089BC950_790;

#ifdef __cplusplus
struct Unk089BC950 : public Unk09AC46B0 {
    /* func_09B1CAD8_game_task */ virtual ~Unk089BC950();
    /* 0x790 */ Unk089BC950_790 unk790;
    /* func_09AFD858_game_task */ virtual void vfunc_18();
    /* func_09B15D38_game_task */ virtual void vfunc_40();
    /* func_09B167E8_game_task */ virtual void vfunc_48();
    /* func_09B15D40_game_task */ virtual void vfunc_6C(short id);
    /* func_09B15298_game_task */ virtual void vfunc_74();
    /* func_09B16868_game_task */ virtual void vfunc_78();
    /* func_09B152D8_game_task */ virtual void vfunc_7C();
    /* func_09B15F10_game_task */ virtual void vfunc_80();
    /* func_09B161B8_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09B1C9E0_game_task */ virtual void vfunc_E4();
    /* func_09B1CAD0_game_task */ virtual void vfunc_EC();
    /* func_09B1C980_game_task */ virtual void vfunc_F0();
};
#endif

/* An item and its count (func_09B62818 to func_09B62848) */
typedef struct Unk089BD130_790_6 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ short unk2;
} Unk089BD130_790_6;

/* game_task: kind 74; table D_089BD130, object of 0x810 bytes */
typedef struct Unk089BD130_790 {
    /* 0x0 */ signed char unk0;
    char pad1[0x1];
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ Unk089BD130_790_6 unk6[24];
    /* 0x66 */ unsigned char unk66;
    char pad67[0x1];
    /* 0x68 */ short unk68;
    /* 0x6A */ unsigned char unk6A;
    /* 0x6B */ unsigned char unk6B;
    /* 0x6C */ unsigned char unk6C;
    /* 0x6D */ unsigned char unk6D; /* frames before the other key */
    char pad6E[0x2];
    /* 0x70 */ int unk70;
    char pad74[0xC];
} Unk089BD130_790;

#ifdef __cplusplus
struct Unk089BD130 : public Unk09AC46B0 {
    /* func_09B628A8_game_task */ virtual ~Unk089BD130();
    /* 0x790 */ Unk089BD130_790 unk790;
    /* func_09AFE228_game_task */ virtual void vfunc_18();
    /* func_09B60FB8_game_task */ virtual void vfunc_40();
    /* func_09B60FC0_game_task */ virtual void vfunc_6C(short);
    /* func_09B60EF0_game_task */ virtual void vfunc_74();
    /* func_09B60FD0_game_task */ virtual void vfunc_7C();
    /* func_09B61750_game_task */ virtual void vfunc_80();
    /* func_09B60FC8_game_task */ virtual void vfunc_84();
};
#endif

/* game_task: kinds 12, 25, 70; table D_089BC560, object of 0x800 bytes */
typedef struct Unk089BC560_790 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x3];
    /* 0x4 */ short unk4; /* frames of the step, func_09B038F8_game_task */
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
    /* func_09B06248_game_task */ virtual ~Unk089BC560();
    /* 0x790 */ Unk089BC560_790 unk790;
    /* func_09B062A8_game_task */ virtual void vfunc_18();
    /* func_09B04FA8_game_task */ virtual void vfunc_40();
    /* func_09AFE868_game_task */ virtual void vfunc_74();
    /* func_09AFE968_game_task */ virtual void vfunc_78();
    /* func_09AFEA90_game_task */ virtual void vfunc_7C();
    /* func_09B04FB0_game_task */ virtual void vfunc_80();
    /* func_09B04840_game_task */ virtual void vfunc_88(unsigned short a, unsigned short b, unsigned char arg3);
    /* func_09B057B8_game_task */ virtual int vfunc_DC(unsigned char mode);
    /* func_09B05550_game_task */ virtual void vfunc_E4();
    /* func_09B05670_game_task */ virtual void vfunc_EC();
    /* func_09B054F0_game_task */ virtual void vfunc_F0();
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
    /* func_09B1D1C8_game_task */ virtual ~Unk089BCA4C();
    /* 0x790 */ Unk089BCA4C_790 unk790;
    /* func_09B1D178_game_task */ virtual void vfunc_40();
    /* func_09B1CB38_game_task */ virtual void vfunc_74();
    /* func_09B1CC70_game_task */ virtual void vfunc_7C();
    /* func_09B1D180_game_task */ virtual void vfunc_80();
    /* func_09B1CF10_game_task */ virtual void vfunc_88(unsigned short a, unsigned short b, unsigned char arg3);
    /* func_09B1D1B8_game_task */ virtual void vfunc_E4();
    /* func_09B1D1C0_game_task */ virtual void vfunc_EC();
    /* func_09B1D1B0_game_task */ virtual void vfunc_F0();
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
    /* func_09B29028_game_task */ virtual ~Unk089BCB48();
    /* 0x790 */ Unk089BCB48_790 unk790;
    /* func_09B29088_game_task */ virtual void vfunc_18();
    /* func_09B1DBD0_game_task */ virtual void vfunc_40();
    /* func_09B1DB58_game_task */ virtual void vfunc_48();
    /* func_09B28FF0_game_task */ virtual void vfunc_68();
    /* func_09B1D378_game_task */ virtual void vfunc_6C(short arg1);
    /* func_09B1DFA8_game_task */ virtual void vfunc_74();
    /* func_09B1DFA0_game_task */ virtual void vfunc_78();
    /* func_09B1E000_game_task */ virtual void vfunc_7C();
    /* func_09B278E0_game_task */ virtual void vfunc_80();
    /* func_09B1D700_game_task */ virtual void vfunc_84();
    /* func_09B265C8_game_task */ virtual void vfunc_88(unsigned short, unsigned short, unsigned char);
    /* func_09B28D00_game_task */ virtual int vfunc_DC(unsigned char kind);
    /* func_09B1D308_game_task */ virtual unsigned char vfunc_E0();
    /* func_09B1D300_game_task */ virtual void vfunc_E4();
    /* func_09B1D370_game_task */ virtual void vfunc_EC();
    /* func_09B1D228_game_task */ virtual void vfunc_F0();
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
    /* 0x57 */ unsigned char unk57[3]; /* a color */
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
    /* func_09B44B60_game_task */ virtual ~Unk089BCC44();
    /* 0x790 */ Unk089BCC44_790 unk790;
    /* func_09B41B50_game_task */ virtual void vfunc_18();
    /* func_09B31FC0_game_task */ virtual unsigned int vfunc_30();
    /* func_09B30668_game_task */ virtual void vfunc_40();
    /* func_09B30660_game_task */ virtual void vfunc_48();
    /* func_09B31CB8_game_task */ virtual unsigned char vfunc_54();
    /* func_09B438D0_game_task */ virtual void vfunc_6C(short mode);
    /* func_09B30938_game_task */ virtual void vfunc_74();
    /* func_09B30C90_game_task */ virtual void vfunc_78();
    /* func_09B3FFE8_game_task */ virtual void vfunc_7C();
    /* func_09B41C00_game_task */ virtual void vfunc_80();
    /* func_09B448C8_game_task */ virtual void vfunc_84();
    /* func_09B30C98_game_task */ virtual void vfunc_88(unsigned short, unsigned short, unsigned char);
    /* func_09B448C0_game_task */ virtual void vfunc_8C();
    /* func_09B44948_game_task */ virtual void vfunc_C8(Unk09ACE878_3 *arg1);
    /* func_09B44398_game_task */ virtual int vfunc_DC(unsigned char);
    /* func_09B44838_game_task */ virtual unsigned char vfunc_E0();
    /* func_09B437A0_game_task */ virtual void vfunc_E4();
    /* func_09B417A8_game_task */ virtual void vfunc_E8(signed char i);
    /* func_09B438C8_game_task */ virtual void vfunc_EC();
    /* func_09B43740_game_task */ virtual void vfunc_F0();
    /* func_09B44AE8_game_task */ virtual void vfunc_F8();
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
    /* func_09B50810_game_task */ virtual ~Unk089BCD40();
    /* 0x790 */ Unk089BCD40_790 unk790;
    /* func_09B4DE60_game_task */ virtual void vfunc_18();
    /* func_09B50590_game_task */ virtual void vfunc_40();
    /* func_09B4E6A0_game_task */ virtual void vfunc_74();
    /* func_09B4E738_game_task */ virtual void vfunc_78();
    /* func_09B501F8_game_task */ virtual void vfunc_7C();
    /* func_09B50570_game_task */ virtual void vfunc_80();
    /* func_09B50638_game_task */ virtual void vfunc_84();
    /* func_09B4DF10_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09B50628_game_task */ virtual void vfunc_E4();
    /* func_09B50630_game_task */ virtual void vfunc_EC();
    /* func_09B505C8_game_task */ virtual void vfunc_F0();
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
    /* 0x53 */ unsigned char unk53;
    char pad54[0x1C];
} Unk089BCE3C_790;

#ifdef __cplusplus
struct Unk089BCE3C : public Unk09AC46B0 {
    /* func_09B570E8_game_task */ virtual ~Unk089BCE3C();
    /* 0x790 */ Unk089BCE3C_790 unk790;
    /* func_09B50870_game_task */ virtual void vfunc_18();
    /* func_09B570A0_game_task */ virtual void vfunc_40();
    /* func_09B56CF8_game_task */ virtual void vfunc_6C(short arg1);
    /* func_09B51FF0_game_task */ virtual void vfunc_74();
    /* func_09B52150_game_task */ virtual void vfunc_78();
    /* func_09B560B0_game_task */ virtual void vfunc_7C();
    /* func_09B56620_game_task */ virtual void vfunc_80();
    /* func_09B521F8_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09B56FF0_game_task */ virtual int vfunc_DC(unsigned char flag);
    /* func_09B56E60_game_task */ virtual void vfunc_E4();
    /* func_09B56FE8_game_task */ virtual void vfunc_EC();
    /* func_09B56E00_game_task */ virtual void vfunc_F0();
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
    char pad2C[0x4];
    /* 0x30 */ signed char unk30;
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
    /* func_09B5B510_game_task */ virtual ~Unk089BCF38();
    /* 0x790 */ Unk089BCF38_790 unk790;
    /* func_09B57148_game_task */ virtual void vfunc_18();
    /* func_09B5B478_game_task */ virtual void vfunc_40();
    /* func_09B5B480_game_task */ virtual void vfunc_48();
    /* func_09B58060_game_task */ virtual void vfunc_74();
    /* func_09B580A0_game_task */ virtual void vfunc_78();
    /* func_09B5AA80_game_task */ virtual void vfunc_7C();
    /* func_09B5AE40_game_task */ virtual void vfunc_80();
    /* func_09B5B508_game_task */ virtual void vfunc_84();
    /* func_09B580A8_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09B5B500_game_task */ virtual unsigned char vfunc_E0();
    /* func_09B5B4F0_game_task */ virtual void vfunc_E4();
    /* func_09B5B4F8_game_task */ virtual void vfunc_EC();
    /* func_09B5B488_game_task */ virtual void vfunc_F0();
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
    /* func_09B60E90_game_task */ virtual ~Unk089BD034();
    /* 0x790 */ Unk089BD034_790 unk790;
    /* func_09B5B570_game_task */ virtual void vfunc_18();
    /* func_09B5CDD0_game_task */ virtual void vfunc_40();
    /* func_09B5CDC8_game_task */ virtual void vfunc_48();
    /* func_09B5CDB8_game_task */ virtual void vfunc_6C(short);
    /* func_09B5D668_game_task */ virtual void vfunc_74();
    /* func_09B5D6A8_game_task */ virtual void vfunc_78();
    /* func_09B60288_game_task */ virtual void vfunc_7C();
    /* func_09B60870_game_task */ virtual void vfunc_80();
    /* func_09B5CDC0_game_task */ virtual void vfunc_84();
    /* func_09B5D258_game_task */ virtual void vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3);
    /* func_09B5CDA8_game_task */ virtual unsigned char vfunc_E0();
    /* func_09B5CDA0_game_task */ virtual void vfunc_E4();
    /* func_09B5CDB0_game_task */ virtual void vfunc_EC();
    /* func_09B5CD40_game_task */ virtual void vfunc_F0();
};
#endif

#endif
