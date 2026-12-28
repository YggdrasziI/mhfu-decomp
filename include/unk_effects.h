#ifndef UNK_EFFECTS_H
#define UNK_EFFECTS_H

#include "unk_mtx.h"
#include "unk_nodes.h"
#include "unk_vec.h"

/* The elements of the list of an area (Unk09A4F060 +0xA2E0), effects of the map: 50 classes made from Unk089BACBC (unk_nodes.h), one
 * for each kind (0x18), made in BOOT.BIN by func_088C354C and the functions after it. The sizes are those given to operator new,
 * the fields are those that the functions of each class read. Records named after a field are what this field points to. */

typedef struct Unk089BE1B0_34 {
    /* 0x0 */ unsigned int unk0;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
    /* 0x40 */ short unk40;
    /* 0x42 */ short unk42;
    /* 0x44 */ unsigned char unk44;
} Unk089BE1B0_34;

typedef struct Unk089BE1F0_1C {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ float unk10;
    char pad14[0xC];
} Unk089BE1F0_1C;

typedef struct Unk089BE1F0_34 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ unsigned short unk14;
    /* 0x16 */ unsigned short unk16;
    /* 0x18 */ short unk18;
    char pad1A[0x2];
    /* 0x1C */ Unk089BE1F0_1C *unk1C;
} Unk089BE1F0_34;

typedef struct Unk089BE210_34 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned short unk8;
} Unk089BE210_34;

typedef struct Unk089BE230_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ short unk4;
    char pad6[0x2];
    /* 0x8 */ Vec *unk8;
} Unk089BE230_34;

typedef struct Unk089BE270_34 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned char unk2;
    char pad3[0x1];
    /* 0x4 */ short unk4;
    /* 0x6 */ unsigned short unk6;
    char pad8[0x8];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ unsigned short unk20;
    /* 0x22 */ unsigned char unk22;
    /* 0x23 */ unsigned char unk23;
    /* 0x24 */ float unk24;
    /* 0x28 */ Vec *unk28;
} Unk089BE270_34;

typedef struct Unk089BE2D0_34 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ short unk8;
    char padA[0x2];
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ unsigned short *unk18;
} Unk089BE2D0_34;

typedef struct Unk089BE310_34 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ unsigned char unk10;
    char pad11[0x1];
    /* 0x12 */ unsigned short unk12;
    /* 0x14 */ Vec *unk14;
} Unk089BE310_34;

typedef struct Unk089BE330_34 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned char unk4;
    char pad5[0x3];
    /* 0x8 */ float unk8; /* read by no code */
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    char pad14[0xC];
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
    /* 0x40 */ Vec *unk40;
    /* 0x44 */ Vec *unk44;
} Unk089BE330_34;

typedef struct Unk089BE370_34 {
    /* 0x0 */ short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
} Unk089BE370_34;

typedef struct Unk089BE370_94 {
    /* 0x0 */ short unk0;
    char pad2[0x2];
    /* 0x4 */ unsigned int unk4[3];
    /* 0x10 */ float *unk10;
    /* 0x14 */ float *unk14;
    /* 0x18 */ float *unk18;
} Unk089BE370_94;

typedef struct Unk089BE390_34 {
    /* 0x0 */ int unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ unsigned short unk8;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned short unkC;
    /* 0xE */ unsigned short unkE;
    /* 0x10 */ short unk10;
    char pad12[0x2];
    /* 0x14 */ Vec *unk14;
    char pad18[0x8];
    /* 0x20 */ Vec unk20;
} Unk089BE390_34;

typedef struct Unk089BE390_50 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
} Unk089BE390_50;

typedef struct Unk089BE3D0_34_10 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
} Unk089BE3D0_34_10;

typedef struct Unk089BE3D0_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x3];
    /* 0x4 */ float unk4;
    char pad8[0x8];
    /* 0x10 */ Unk089BE3D0_34_10 unk10;
} Unk089BE3D0_34;

typedef struct Unk089BE410_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ unsigned short unk2;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
} Unk089BE410_34;

typedef struct Unk089BE470_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x3];
    /* 0x4 */ float unk4;
    char pad8[0x8];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
} Unk089BE470_34;

typedef struct Unk089BE4B0_34 {
    /* 0x0 */ short unk0;
    char pad2[0xE];
    /* 0x10 */ Vec unk10[2];
} Unk089BE4B0_34;

typedef struct Unk089BE2F0_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ unsigned short unk2; /* range of the random part of unk4 */
    /* 0x4 */ float unk4; /* radius */
    /* 0x8 */ float unk8;
    char padC[0x4];
    /* 0x10 */ Vec unk10; /* position */
    /* 0x20 */ Vec unk20; /* range of the random part of unk10 */
} Unk089BE2F0_34;

typedef struct Unk089BE4D0_34 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    char pad4[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
} Unk089BE4D0_34;

/* A grid of cells, drawn by Unk089BE3F0. */
typedef struct Unk089BE3F0_34 {
    /* 0x0 */ float unk0; /* x of the first cell */
    /* 0x4 */ float unk4; /* z of the first cell */
    /* 0x8 */ float unk8; /* step in x */
    /* 0xC */ float unkC; /* step in z */
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ short unk18; /* cells in a row */
    /* 0x1A */ short unk1A; /* rows */
    /* 0x1C */ unsigned char *unk1C; /* what a cell draws, 0xFF: nothing */
    /* 0x20 */ unsigned short *unk20; /* angle of each cell, or 0 */
} Unk089BE3F0_34;

typedef struct Unk089BE4F0_34 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short *unk4;
    /* 0x8 */ Vec *unk8;
} Unk089BE4F0_34;

typedef struct Unk089BE510_34 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ int unk30;
    /* 0x34 */ int unk34;
    /* 0x38 */ int unk38;
    /* 0x3C */ int unk3C; /* read by no code */
    /* 0x40 */ int unk40; /* read by no code */
    char pad44[0xC]; /* 0x50 bytes: func_09D63118_stage046 */
} Unk089BE510_34;

typedef struct Unk089BE530_34_8 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ float unk10;
} Unk089BE530_34_8;

typedef struct Unk089BE530_34 {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ unsigned short unk4;
    char pad6[0x2];
    /* 0x8 */ Unk089BE530_34_8 *unk8;
} Unk089BE530_34;

typedef struct Unk089BE550_34 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ int unk4;
    /* 0x8 */ Vec *unk8;
} Unk089BE550_34;

typedef struct Unk089BE590_34 {
    /* 0x0 */ int unk0;
    /* 0x4 */ unsigned char unk4[4];
    /* 0x8 */ unsigned char unk8;
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned short unkA;
    /* 0xC */ unsigned char unkC[4];
    /* 0x10 */ Vec unk10;
} Unk089BE590_34;

typedef struct Unk089BB13C_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    char pad6[0xA];
    /* 0x10 */ Vec unk10[2];
} Unk089BB13C_34;

typedef struct Unk089BE5B0_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ Vec unk10;
} Unk089BE5B0_34;

typedef struct Unk089BE5F0_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0xF];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ float unk38;
} Unk089BE5F0_34;

typedef struct Unk089BB1AC_40 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ Vec unk10;
} Unk089BB1AC_40;

typedef struct Unk089BB1AC_1C0 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    char pad14[0xC];
    /* 0x20 */ Vec unk20;
} Unk089BB1AC_1C0;

typedef struct Unk089BB1EC_34 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ signed char unk1;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ short unk8;
    char padA[0x2];
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
} Unk089BB1EC_34;

typedef struct Unk089BB28C_4C {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
} Unk089BB28C_4C;

/* the values that func_09B009B0 copies into the object */
typedef struct Unk09B009B0_1 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
    /* 0x30 */ Vec unk30;
} Unk09B009B0_1;

typedef struct Unk089BE630_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ short unk2;
    /* 0x4 */ Vec *unk4;
} Unk089BE630_34;

typedef struct Unk089BE650_34 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned char unk2;
} Unk089BE650_34;

typedef struct Unk089BE670_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x1];
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ short unk4;
    char pad6[0x2];
    /* 0x8 */ Vec *unk8;
} Unk089BE670_34;

typedef struct Unk089BE690_34 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0xF];
    /* 0x10 */ Vec unk10;
    /* 0x20 */ Vec unk20;
} Unk089BE690_34;

#ifdef __cplusplus

/* table D_089BE1B0; made by func_088C354C, kind 0x0 */
struct Unk089BE1B0 : public Unk089BACBC {
    Unk089BE1B0() { unk18 = 0x0; }
    /* its implicit destructor: func_09CBAB30_game_sub */
    /* 0x34 */ Unk089BE1B0_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    void func_09CBA4E0_game_sub(Unk089BE1B0_34 *);
    /* func_09CBA570_game_sub */ virtual void vfunc_0C();
    /* func_09CBA9E8_game_sub */ virtual void vfunc_10();
    /* func_09CBAA70_game_sub */ virtual void vfunc_14();
    /* func_09CBAAF0_game_sub */ virtual void vfunc_18();
};

/* table D_089BE1F0; made by func_088C3640, kind 0x1 */
struct Unk089BE1F0 : public Unk089BACBC {
    Unk089BE1F0() { unk18 = 0x1; }
    /* func_09CBABE8_game_sub */ virtual ~Unk089BE1F0();
    /* 0x34 */ Unk089BE1F0_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    char pad3A[0x2];
    /* 0x3C */ float unk3C;
    /* 0x40 */ Vec unk40;
    void func_09CBAC28_game_sub(int, Unk089BE1F0_34 *);
    /* func_09CBACC8_game_sub */ virtual void vfunc_0C();
    /* func_09CBB070_game_sub */ virtual void vfunc_10();
    /* func_09CBB0F8_game_sub */ virtual void vfunc_14();
    /* func_09CBB178_game_sub */ virtual void vfunc_18();
    unsigned char func_09CBB388_game_sub(Vec *);
};

/* table D_089BE210; made by func_088C3748, kind 0x2 */
struct Unk089BE210 : public Unk089BACBC {
    Unk089BE210() { unk18 = 0x2; }
    /* its implicit destructor: func_09CBB930_game_sub */
    /* 0x34 */ Unk089BE210_34 *unk34;
    char pad38[0x8];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ unsigned short unk50;
    /* 0x52 */ unsigned short unk52;
    /* 0x54 */ short unk54;
    /* 0x56 */ short unk56;
    char pad58[0x8];
    void func_09CBB470_game_sub(int, Unk089BE210_34 *);
    /* func_09CBB510_game_sub */ virtual void vfunc_0C();
    /* func_09CBB6A0_game_sub */ virtual void vfunc_10();
    /* func_09CBB720_game_sub */ virtual void vfunc_14();
    /* func_09CBB840_game_sub */ virtual void vfunc_18();
};

/* table D_089BE230; made by func_088C3850, kind 0x3 */
struct Unk089BE230 : public Unk089BACBC {
    Unk089BE230() { unk18 = 0x3; }
    /* its implicit destructor: func_09CBBF00_game_sub */
    /* 0x34 */ Unk089BE230_34 *unk34;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    char pad3C[0x4];
    /* 0x40 */ Vec unk40;
    void func_09CBB970_game_sub(Unk089BE230_34 *);
    /* func_09CBBA00_game_sub */ virtual void vfunc_0C();
    /* func_09CBBB90_game_sub */ virtual void vfunc_10();
    /* func_09CBBC18_game_sub */ virtual void vfunc_14();
    /* func_09CBBD58_game_sub */ virtual void vfunc_18();
    void func_09CBBCA8_game_sub();
};

/* table D_089BE250; made by func_088C3948, kind 0x4 */
struct Unk089BE250 : public Unk089BACBC {
    /* func_09CBBF40_game_sub */ Unk089BE250();
    /* func_09CBBF88_game_sub */ virtual ~Unk089BE250();
    /* 0x34 */ short unk34;
    /* 0x36 */ short unk36;
    /* 0x38 */ unsigned short unk38;
    char pad3A[0x2];
    /* 0x3C */ Vec *unk3C;
    /* 0x40 */ Vec *unk40;
    /* 0x44 */ short unk44;
    /* 0x46 */ unsigned short unk46;
    /* 0x48 */ unsigned short unk48;
    char pad4A[0x6];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ int unk60;
    char pad64[0xC];
    void func_09CBC010_game_sub(int, Vec *, short, short, Vec *, short);
    /* func_09CBC100_game_sub */ virtual void vfunc_0C();
    /* func_09CBC250_game_sub */ virtual void vfunc_10();
    /* func_09CBC300_game_sub */ virtual void vfunc_14();
    /* func_09CBC4B0_game_sub */ virtual void vfunc_18();
};

/* table D_089BE270; made by func_088C3A64, kind 0x5 */
struct Unk089BE270 : public Unk089BACBC {
    Unk089BE270() { unk18 = 0x5; }
    /* its implicit destructor: func_09CBD0D8_game_sub */
    /* 0x34 */ Unk089BE270_34 *unk34;
    char pad38[0x8];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ unsigned char unk50;
    /* 0x51 */ unsigned char unk51;
    /* 0x52 */ short unk52;
    char pad54[0xC];
    void func_09CBC6E8_game_sub(Unk089BE270_34 *);
    /* func_09CBC778_game_sub */ virtual void vfunc_0C();
    /* func_09CBCAA8_game_sub */ virtual void vfunc_10();
    /* func_09CBCB30_game_sub */ virtual void vfunc_14();
    /* func_09CBCBD8_game_sub */ virtual void vfunc_18();
};

/* table D_089BE290; made by func_088C3B5C, kind 0x6 */
struct Unk089BE290 : public Unk089BACBC {
    Unk089BE290() { unk18 = 0x6; }
    /* its implicit destructor: func_09CBDDB8_game_sub */
    /* 0x34 */ unsigned char *unk34;
    /* 0x38 */ unsigned short unk38;
    char pad3A[0x6];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ float unk50;
    char pad54[0xC];
    void func_09CBD118_game_sub(unsigned char *);
    /* func_09CBD1A8_game_sub */ virtual void vfunc_0C();
    /* func_09CBD948_game_sub */ virtual void vfunc_10();
    /* func_09CBDA08_game_sub */ virtual void vfunc_14();
    /* func_09CBDA88_game_sub */ virtual void vfunc_18();
};

/* table D_089BE2B0; made by func_088C3C54, kind 0x7 */
struct Unk089BE2B0 : public Unk089BACBC {
    Unk089BE2B0() { unk18 = 0x7; }
    /* its implicit destructor: func_09CBE7B0_game_sub */
    /* 0x34 */ unsigned char unk34;
    char pad35[0x1];
    /* 0x36 */ unsigned short unk36;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ short unk3C;
    char pad3E[0x2];
    /* 0x40 */ unsigned char *unk40;
    /* 0x44 */ Vec *unk44;
    /* 0x48 */ Vec *unk48;
    /* 0x4C */ unsigned char unk4C;
    char pad4D[0x1];
    /* 0x4E */ unsigned short unk4E;
    /* 0x50 */ unsigned short unk50;
    /* 0x52 */ unsigned short unk52;
    void func_09CBDDF8_game_sub(int, Vec *, unsigned char, short, short, short, unsigned short, unsigned char *, Vec *);
    /* func_09CBDF08_game_sub */ virtual void vfunc_0C();
    /* func_09CBE558_game_sub */ virtual void vfunc_10();
    /* func_09CBE5D8_game_sub */ virtual void vfunc_14();
    /* func_09CBE670_game_sub */ virtual void vfunc_18();
};

/* table D_089BE2D0; made by func_088C3DE8, kind 0x8 */
struct Unk089BE2D0 : public Unk089BACBC {
    Unk089BE2D0() { unk18 = 0x8; }
    /* its implicit destructor: func_09CBEFA0_game_sub */
    /* 0x34 */ Unk089BE2D0_34 *unk34;
    char pad38[0x8];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ unsigned short unk50;
    char pad52[0xE];
    void func_09CBE7F0_game_sub(Unk089BE2D0_34 *);
    /* func_09CBE880_game_sub */ virtual void vfunc_0C();
    /* func_09CBEDB8_game_sub */ virtual void vfunc_10();
    /* func_09CBEE90_game_sub */ virtual void vfunc_14();
    /* func_09CBEF48_game_sub */ virtual void vfunc_18();
};

/* table D_089BE2F0; made by func_088C3F18, kind 0x9 */
struct Unk089BE2F0 : public Unk089BACBC {
    Unk089BE2F0() { unk18 = 0x9; }
    /* its implicit destructor: func_09CBF7E8_game_sub */
    /* 0x34 */ Unk089BE2F0_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    char pad39[0x1];
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    char pad3E[0x2];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    void func_09CBEFE0_game_sub(Unk089BE2F0_34 *);
    /* func_09CBF070_game_sub */ virtual void vfunc_0C();
    /* func_09CBF3C8_game_sub */ virtual void vfunc_10();
    /* func_09CBF450_game_sub */ virtual void vfunc_14();
    /* func_09CBF708_game_sub */ virtual void vfunc_18();
};

/* table D_089BE310; made by func_088C4010, kind 0xA */
struct Unk089BE310 : public Unk089BACBC {
    Unk089BE310() { unk18 = 0xA; }
    /* its implicit destructor: func_09CBFCB8_game_sub */
    /* 0x34 */ Unk089BE310_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    char pad39[0x1];
    /* 0x3A */ short unk3A;
    char pad3C[0x4];
    /* 0x40 */ Vec unk40;
    void func_09CBF828_game_sub(Unk089BE310_34 *);
    /* func_09CBF8B8_game_sub */ virtual void vfunc_0C();
    /* func_09CBF958_game_sub */ virtual void vfunc_10();
    /* func_09CBF9E8_game_sub */ virtual void vfunc_14();
    /* func_09CBFA80_game_sub */ virtual void vfunc_18();
};

/* table D_089BE330; made by func_088C4108, kind 0xB */
struct Unk089BE330 : public Unk089BACBC {
    Unk089BE330() { unk18 = 0xB; }
    /* its implicit destructor: func_09CC02D8_game_sub */
    /* 0x34 */ Unk089BE330_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    char pad39[0x1];
    /* 0x3A */ short unk3A;
    /* 0x3C */ short unk3C;
    char pad3E[0x2];
    /* 0x40 */ float unk40;
    char pad44[0xC];
    /* 0x50 */ Vec unk50;
    void func_09CBFCF8_game_sub(Unk089BE330_34 *);
    /* func_09CBFD88_game_sub */ virtual void vfunc_0C();
    /* func_09CBFEE0_game_sub */ virtual void vfunc_10();
    /* func_09CBFF78_game_sub */ virtual void vfunc_14();
    /* func_09CC0080_game_sub */ virtual void vfunc_18();
};

/* table D_089BE350; made by func_088C4200, kind 0xC */
struct Unk089BE350 : public Unk089BACBC {
    Unk089BE350() { unk18 = 0xC; }
    /* func_09CC0318_game_sub */ virtual ~Unk089BE350();
    char pad34[0xC];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Vec *unk50;
    /* 0x54 */ unsigned int unk54;
    /* 0x58 */ int unk58;
    /* 0x5C */ int unk5C;
    /* 0x60 */ int unk60;
    /* 0x64 */ int unk64;
    /* 0x68 */ unsigned short unk68;
    /* 0x6A */ unsigned short unk6A;
    /* 0x6C */ unsigned short unk6C;
    /* 0x6E */ unsigned short unk6E;
    void func_09CC03A0_game_sub(int, int, int, int, Vec *, int, int, int, Vec *, unsigned short);
    /* func_09CC04B0_game_sub */ virtual void vfunc_0C();
    /* func_09CC04B8_game_sub */ virtual void vfunc_10();
    /* func_09CC04C0_game_sub */ virtual void vfunc_14();
    /* func_09CC0648_game_sub */ virtual void vfunc_18();
};

/* table D_089BE370; made by func_088C435C, kind 0xD */
struct Unk089BE370 : public Unk089BACBC {
    Unk089BE370() { unk18 = 0xD; }
    /* its implicit destructor: func_09CC21B8_game_sub */
    /* 0x34 */ Unk089BE370_34 *unk34;
    char pad38[0x8];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Vec unk50;
    /* 0x60 */ short unk60;
    /* 0x62 */ unsigned short unk62;
    /* 0x64 */ float unk64[3];
    /* 0x70 */ float unk70[3];
    /* 0x7C */ float unk7C[3];
    /* 0x88 */ float unk88[3];
    /* 0x94 */ Unk089BE370_94 *unk94;
    char pad98[0x8];
    void func_09CC0B50_game_sub(Unk089BE370_34 *);
    /* func_09CC0BE0_game_sub */ virtual void vfunc_0C();
    /* func_09CC17B0_game_sub */ virtual void vfunc_10();
    /* func_09CC1870_game_sub */ virtual void vfunc_14();
    /* func_09CC1998_game_sub */ virtual void vfunc_18();
};

/* table D_089BE390; made by func_088C4454, kind 0xE */
struct Unk089BE390 : public Unk089BACBC {
    Unk089BE390() { unk18 = 0xE; }
    /* its implicit destructor: func_09CC2918_game_sub */
    /* 0x34 */ Unk089BE390_34 *unk34;
    char pad38[0x8];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Unk089BE390_50 unk50[2];
    char pad5C[0x4];
    void func_09CC21F8_game_sub(Unk089BE390_34 *);
    /* func_09CC22B8_game_sub */ virtual void vfunc_0C();
    /* func_09CC2660_game_sub */ virtual void vfunc_10();
    /* func_09CC26E0_game_sub */ virtual void vfunc_14();
    /* func_09CC2840_game_sub */ virtual void vfunc_18();
};

/* table D_089BE3B0; made by func_088C454C, kind 0xF */
struct Unk089BE3B0 : public Unk089BACBC {
    Unk089BE3B0() { unk18 = 0xF; }
    /* its implicit destructor: func_09CC3440_game_sub */
    /* 0x34 */ unsigned char *unk34;
    /* 0x38 */ unsigned char unk38;
    char pad39[0x1];
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    char pad3E[0x2];
    /* 0x40 */ float unk40;
    char pad44[0xC];
    /* 0x50 */ Vec unk50;
    void func_09CC2958_game_sub(unsigned char *);
    /* func_09CC29E8_game_sub */ virtual void vfunc_0C();
    /* func_09CC3218_game_sub */ virtual void vfunc_10();
    /* func_09CC32A8_game_sub */ virtual void vfunc_14();
    /* func_09CC3338_game_sub */ virtual void vfunc_18();
};

/* table D_089BE3D0; made by func_088C4644, kind 0x10 */
struct Unk089BE3D0 : public Unk089BACBC {
    Unk089BE3D0() { unk18 = 0x10; }
    /* its implicit destructor: func_09CC37C0_game_sub */
    /* 0x34 */ Unk089BE3D0_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    void func_09CC3480_game_sub(Unk089BE3D0_34 *);
    /* func_09CC3510_game_sub */ virtual void vfunc_0C();
    /* func_09CC3678_game_sub */ virtual void vfunc_10();
    /* func_09CC3700_game_sub */ virtual void vfunc_14();
    /* func_09CC37A0_game_sub */ virtual void vfunc_18();
};

/* table D_089BE3F0; made by func_088C473C, kind 0x11 */
struct Unk089BE3F0 : public Unk089BACBC {
    Unk089BE3F0() { unk18 = 0x11; }
    /* its implicit destructor: func_09CC3C80_game_sub */
    /* 0x34 */ Unk089BE3F0_34 *unk34;
    char pad38[0x8];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x4];
    void func_09CC3800_game_sub(int, Unk089BE3F0_34 *);
    /* func_09CC38A0_game_sub */ virtual void vfunc_0C();
    /* func_09CC3B28_game_sub */ virtual void vfunc_10();
    /* func_09CC3BA8_game_sub */ virtual void vfunc_14();
    /* func_09CC3C30_game_sub */ virtual void vfunc_18();
};

/* table D_089BE410; made by func_088C4844, kind 0x12 */
struct Unk089BE410 : public Unk089BACBC {
    Unk089BE410() { unk18 = 0x12; }
    /* its implicit destructor: func_09CC4150_game_sub */
    /* 0x34 */ Unk089BE410_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    char pad3A[0x6];
    /* 0x40 */ int unk40[4];
    /* 0x50 */ Vec unk50;
    void func_09CC3CC0_game_sub(Unk089BE410_34 *);
    /* func_09CC3D50_game_sub */ virtual void vfunc_0C();
    /* func_09CC3FC8_game_sub */ virtual void vfunc_10();
    /* func_09CC4050_game_sub */ virtual void vfunc_14();
    /* func_09CC4130_game_sub */ virtual void vfunc_18();
};

/* table D_089BE430; made by func_088C493C, kind 0x13 */
struct Unk089BE430 : public Unk089BACBC {
    Unk089BE430() { unk18 = 0x13; }
    /* its implicit destructor: func_09CC4DB8_game_sub */
    char pad34[0xC];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ unsigned int unk50;
    /* 0x54 */ unsigned int unk54;
    /* 0x58 */ unsigned char unk58;
    char pad59[0x1];
    /* 0x5A */ unsigned char unk5A;
    char pad5B[0x1];
    /* 0x5C */ unsigned int unk5C;
    /* 0x60 */ unsigned int unk60;
    char pad64[0xC];
    void func_09CC4190_game_sub(int, Vec *, int, int, unsigned char, short);
    /* func_09CC4278_game_sub */ virtual void vfunc_0C();
    /* func_09CC4BD8_game_sub */ virtual void vfunc_10();
    /* func_09CC4C88_game_sub */ virtual void vfunc_14();
    /* func_09CC4D08_game_sub */ virtual void vfunc_18();
};

/* table D_089BE450; made by func_088C4ABC, kind 0x14 */
struct Unk089BE450 : public Unk089BACBC {
    Unk089BE450() { unk18 = 0x14; }
    /* its implicit destructor: func_09CC5858_game_sub */
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ short unk36;
    /* 0x38 */ float unk38;
    /* 0x3C */ unsigned char unk3C;
    char pad3D[0x3];
    /* 0x40 */ Vec unk40;
    void func_09CC4DF8_game_sub(unsigned char);
    /* func_09CC4EA8_game_sub */ virtual void vfunc_0C();
    /* func_09CC4F30_game_sub */ virtual void vfunc_10();
    /* func_09CC4FB8_game_sub */ virtual void vfunc_14();
    /* func_09CC5220_game_sub */ virtual void vfunc_18();
};

/* table D_089BE470; made by func_088C4BB4, kind 0x15 */
struct Unk089BE470 : public Unk089BACBC {
    Unk089BE470() { unk18 = 0x15; }
    /* its implicit destructor: func_09CC61B8_game_sub */
    /* 0x34 */ Unk089BE470_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ float unk3C;
    /* 0x40 */ float unk40;
    char pad44[0xC];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Mtx unk80;
    void func_09CC5898_game_sub(Unk089BE470_34 *);
    /* func_09CC5928_game_sub */ virtual void vfunc_0C();
    /* func_09CC5A18_game_sub */ virtual void vfunc_10();
    /* func_09CC5AA0_game_sub */ virtual void vfunc_14();
    /* func_09CC5CF0_game_sub */ virtual void vfunc_18();
};

/* table D_089BE490; made by func_088C4CAC, kind 0x16 */
struct Unk089BE490 : public Unk089BACBC {
    Unk089BE490() { unk18 = 0x16; }
    /* its implicit destructor: func_09CC6A58_game_sub */
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ short unk36;
    /* 0x38 */ short unk38;
    char pad3A[0x2];
    /* 0x3C */ float unk3C;
    /* 0x40 */ Vec unk40;
    void func_09CC61F8_game_sub();
    /* func_09CC6278_game_sub */ virtual void vfunc_0C();
    /* func_09CC6500_game_sub */ virtual void vfunc_10();
    /* func_09CC65C0_game_sub */ virtual void vfunc_14();
    /* func_09CC6668_game_sub */ virtual void vfunc_18();
};

/* table D_089BE4B0; made by func_088C4D94, kind 0x17 */
struct Unk089BE4B0 : public Unk089BACBC {
    Unk089BE4B0() { unk18 = 0x17; }
    /* its implicit destructor: func_09CC72F8_game_sub */
    /* 0x34 */ Unk089BE4B0_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ unsigned char unk3A;
    char pad3B[0x1];
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ float unk40;
    char pad44[0xC];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    void func_09CC6A98_game_sub(Unk089BE4B0_34 *);
    /* func_09CC6B50_game_sub */ virtual void vfunc_0C();
    /* func_09CC6C88_game_sub */ virtual void vfunc_10();
    /* func_09CC6D10_game_sub */ virtual void vfunc_14();
    /* func_09CC7080_game_sub */ virtual void vfunc_18();
};

/* table D_089BE4D0; made by func_088C4E8C, kind 0x18 */
struct Unk089BE4D0 : public Unk089BACBC {
    Unk089BE4D0() { unk18 = 0x18; }
    /* func_09CC7338_game_sub */ virtual ~Unk089BE4D0();
    /* 0x34 */ Unk089BE4D0_34 *unk34;
    /* 0x38 */ short unk38;
    /* 0x3A */ unsigned char unk3A;
    void func_09CC7378_game_sub(Unk089BE4D0_34 *);
    /* func_09CC7408_game_sub */ virtual void vfunc_0C();
    /* func_09CC79B0_game_sub */ virtual void vfunc_10();
    /* func_09CC7A38_game_sub */ virtual void vfunc_14();
    /* func_09CC7AD8_game_sub */ virtual void vfunc_18();
};

/* table D_089BE4F0; made by func_088C4F84, kind 0x19 */
struct Unk089BE4F0 : public Unk089BACBC {
    Unk089BE4F0() { unk18 = 0x19; }
    /* its implicit destructor: func_09CC83C0_game_sub */
    /* 0x34 */ Unk089BE4F0_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ unsigned short unk40;
    char pad42[0xE];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    void func_09CC7B90_game_sub(Unk089BE4F0_34 *);
    /* func_09CC7C20_game_sub */ virtual void vfunc_0C();
    /* func_09CC7E58_game_sub */ virtual void vfunc_10();
    /* func_09CC7EE0_game_sub */ virtual void vfunc_14();
    /* func_09CC8148_game_sub */ virtual void vfunc_18();
};

/* table D_089BE510; made by func_088C507C, kind 0x1A */
struct Unk089BE510 : public Unk089BACBC {
    Unk089BE510() { unk18 = 0x1A; }
    /* its implicit destructor: func_09CC90F8_game_sub */
    /* 0x34 */ Unk089BE510_34 *unk34;
    /* 0x38 */ float unk38;
    /* 0x3C */ float unk3C;
    /* 0x40 */ Vec unk40;
    /* 0x50 */ unsigned short unk50;
    /* 0x52 */ unsigned short unk52;
    /* 0x54 */ unsigned short unk54;
    /* 0x56 */ unsigned short unk56;
    /* 0x58 */ unsigned short unk58;
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    char pad5C[0x4];
    void func_09CC8400_game_sub(Unk089BE510_34 *);
    /* func_09CC8490_game_sub */ virtual void vfunc_0C();
    /* func_09CC8810_game_sub */ virtual void vfunc_10();
    /* func_09CC8898_game_sub */ virtual void vfunc_14();
    /* func_09CC8A48_game_sub */ virtual void vfunc_18();
};

/* table D_089BE530; made by func_088C5174, kind 0x1B */
struct Unk089BE530 : public Unk089BACBC {
    Unk089BE530() { unk18 = 0x1B; }
    /* its implicit destructor: func_09CC9A68_game_sub */
    /* 0x34 */ Unk089BE530_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ short unk3A;
    char pad3C[0x4];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Vec unk50;
    void func_09CC9138_game_sub(Unk089BE530_34 *);
    /* func_09CC91C8_game_sub */ virtual void vfunc_0C();
    /* func_09CC9408_game_sub */ virtual void vfunc_10();
    /* func_09CC94C8_game_sub */ virtual void vfunc_14();
    /* func_09CC9558_game_sub */ virtual void vfunc_18();
};

/* table D_089BE550; made by func_088C526C, kind 0x1C */
struct Unk089BE550 : public Unk089BACBC {
    Unk089BE550() { unk18 = 0x1C; }
    /* its implicit destructor: func_09CCA050_game_sub */
    /* 0x34 */ Unk089BE550_34 *unk34;
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ float unk3C;
    /* 0x40 */ Vec unk40;
    void func_09CC9AA8_game_sub(Unk089BE550_34 *);
    /* func_09CC9B38_game_sub */ virtual void vfunc_0C();
    /* func_09CC9D58_game_sub */ virtual void vfunc_10();
    /* func_09CC9DF8_game_sub */ virtual void vfunc_14();
    /* func_09CC9E70_game_sub */ virtual void vfunc_18();
};

/* table D_089BE570; made by func_088C5364, kind 0x1D */
struct Unk089BE570 : public Unk089BACBC {
    Unk089BE570() { unk18 = 0x1D; }
    /* its implicit destructor: func_09CCA4F8_game_sub */
    char pad34[0xC];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ short unk50;
    /* 0x52 */ short unk52;
    /* 0x54 */ unsigned short unk54;
    char pad56[0x2];
    /* 0x58 */ float unk58;
    char pad5C[0x4];
    void func_09CCA090_game_sub(Vec *, short, unsigned short);
    /* func_09CCA148_game_sub */ virtual void vfunc_0C();
    /* func_09CCA390_game_sub */ virtual void vfunc_10();
    /* func_09CCA418_game_sub */ virtual void vfunc_14();
    /* func_09CCA490_game_sub */ virtual void vfunc_18();
};

/* table D_089BE590; made by func_088C547C, kind 0x1E */
struct Unk089BE590 : public Unk089BACBC {
    Unk089BE590() { unk18 = 0x1E; }
    /* its implicit destructor: func_09CCACD8_game_sub */
    /* 0x34 */ Unk089BE590_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ short unk3A;
    /* 0x3C */ unsigned short unk3C;
    void func_09CCA538_game_sub(Unk089BE590_34 *);
    /* func_09CCA5D0_game_sub */ virtual void vfunc_0C();
    /* func_09CCA8D0_game_sub */ virtual void vfunc_10();
    /* func_09CCA958_game_sub */ virtual void vfunc_14();
    /* func_09CCA9D0_game_sub */ virtual void vfunc_18();
};

/* table D_089BB13C; made by func_088C5574, kind 0x1F */
struct Unk089BB13C : public Unk089BACBC {
    Unk089BB13C() { unk18 = 0x1F; }
    /* its implicit destructor: func_09AF8270_lobby_task */
    /* 0x34 */ Unk089BB13C_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    void func_09AF7E20_lobby_task(Unk089BB13C_34 *);
    /* func_09AF7EB0_lobby_task */ virtual void vfunc_0C();
    /* func_09AF8158_lobby_task */ virtual void vfunc_10();
    /* func_09AF81E0_lobby_task */ virtual void vfunc_14();
    /* func_09AF8250_lobby_task */ virtual void vfunc_18();
};

/* table D_089BE5B0; made by func_088C566C, kind 0x20 */
struct Unk089BE5B0 : public Unk089BACBC {
    Unk089BE5B0() { unk18 = 0x20; }
    /* its implicit destructor: func_09CCB918_game_sub */
    /* 0x34 */ Unk089BE5B0_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned char unk3A;
    char pad3B[0x1];
    /* 0x3C */ float unk3C;
    /* 0x40 */ float unk40;
    char pad44[0xC];
    /* 0x50 */ Vec unk50;
    void func_09CCAD18_game_sub(Unk089BE5B0_34 *);
    /* func_09CCADA8_game_sub */ virtual void vfunc_0C();
    /* func_09CCB568_game_sub */ virtual void vfunc_10();
    /* func_09CCB5F0_game_sub */ virtual void vfunc_14();
    /* func_09CCB680_game_sub */ virtual void vfunc_18();
};

/* table D_089BE5D0; made by func_088C5764, kind 0x21 */
struct Unk089BE5D0 : public Unk089BACBC {
    Unk089BE5D0() { unk18 = 0x21; }
    /* its implicit destructor: func_09CCC148_game_sub */
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ unsigned char unk36;
    char pad37[0x1];
    /* 0x38 */ short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ short unk3C;
    char pad3E[0x2];
    /* 0x40 */ float unk40;
    char pad44[0xC];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    /* 0x70 */ Vec unk70;
    void func_09CCB958_game_sub(int, short, Vec *, Vec *);
    /* func_09CCBA28_game_sub */ virtual void vfunc_0C();
    /* func_09CCBC40_game_sub */ virtual void vfunc_10();
    /* func_09CCBCC8_game_sub */ virtual void vfunc_14();
    /* func_09CCBEC0_game_sub */ virtual void vfunc_18();
};

/* table D_089BB18C; made by func_088C588C, kind 0x22 */
struct Unk089BB18C : public Unk089BACBC {
    Unk089BB18C() { unk18 = 0x22; }
    /* func_09AF90E0_lobby_task */ virtual ~Unk089BB18C();
    /* 0x34 */ float *unk34;
    /* 0x38 */ int unk38;
    /* 0x3C */ unsigned char unk3C;
    char pad3D[0x1];
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ unsigned char unk40;
    char pad41[0x1];
    /* 0x42 */ unsigned short unk42;
    /* 0x44 */ unsigned short unk44;
    /* 0x46 */ unsigned short unk46;
    /* 0x48 */ unsigned char unk48;
    char pad49[0x3];
    /* 0x4C */ float unk4C;
    /* 0x50 */ Vec unk50;
    /* 0x60 */ void (Unk089BACBC::*unk60)();
    char pad6C[0x4];
    void func_09AF8348_lobby_task(int, float *);
    /* func_09AF83E8_lobby_task */ virtual void vfunc_0C();
    /* func_09AF8588_lobby_task */ virtual void vfunc_10();
    /* func_09AF8610_lobby_task */ virtual void vfunc_14();
    /* func_09AF8838_lobby_task */ virtual void vfunc_18();
    void func_09AF8978_lobby_task();
    void func_09AF8A78_lobby_task();
    void func_09AF8B10_lobby_task();
    void func_09AF8B18_lobby_task();
    void func_09AF8C00_lobby_task();
    void func_09AF8D90_lobby_task();
    void func_09AF8E80_lobby_task();
    void func_09AF9010_lobby_task();
    void func_09AF90C8_lobby_task();
};

/* table D_089BE5F0; made by func_088C5994, kind 0x23 */
struct Unk089BE5F0 : public Unk089BACBC {
    Unk089BE5F0() { unk18 = 0x23; }
    /* its implicit destructor: func_09CCCDA0_game_sub */
    /* 0x34 */ Unk089BE5F0_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ unsigned char unk3A;
    char pad3B[0x1];
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ short unk40;
    /* 0x42 */ short unk42;
    char pad44[0xC];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    void func_09CCC188_game_sub(Unk089BE5F0_34 *);
    /* func_09CCC218_game_sub */ virtual void vfunc_0C();
    /* func_09CCC3F0_game_sub */ virtual void vfunc_10();
    /* func_09CCC478_game_sub */ virtual void vfunc_14();
    /* func_09CCC690_game_sub */ virtual void vfunc_18();
};

/* table D_089BB1AC; made by func_088C5A8C, kind 0x24 */
struct Unk089BB1AC : public Unk089BACBC {
    Unk089BB1AC() { unk18 = 0x24; }
    /* its implicit destructor: func_09AFA728_lobby_task */
    /* 0x34 */ unsigned char unk34;
    char pad35[0x3];
    /* 0x38 */ float unk38;
    char pad3C[0x4];
    /* 0x40 */ Unk089BB1AC_40 unk40[12];
    /* 0x1C0 */ Unk089BB1AC_1C0 unk1C0[20];
    /* 0x580 */ unsigned short unk580;
    char pad582[0xE];
    /* 0x590 */ Vec unk590;
    void func_09AF9140_lobby_task();
    /* func_09AF91C0_lobby_task */ virtual void vfunc_0C();
    /* func_09AF9EA0_lobby_task */ virtual void vfunc_10();
    /* func_09AF9F20_lobby_task */ virtual void vfunc_14();
    /* func_09AFA238_lobby_task */ virtual void vfunc_18();
    void func_09AFA2F0_lobby_task();
    void func_09AFA0B8_lobby_task(int);
    void func_09AFA368_lobby_task();
    void func_09AFA4E8_lobby_task();
};

/* table D_089BB1CC; made by func_088C5B74, kind 0x25 */
struct Unk089BB1CC : public Unk089BACBC {
    Unk089BB1CC() { unk18 = 0x25; }
    /* its implicit destructor: func_09AFBCC8_lobby_task */
    /* 0x34 */ char *unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ unsigned char unk3A;
    char pad3B[0x1];
    /* 0x3C */ short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ unsigned char unk40;
    /* 0x41 */ unsigned char unk41;
    char pad42[0xE];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    /* 0xA0 */ Mtx unkA0;
    void func_09AFA768_lobby_task(unsigned char, char *, short, Vec *, Mtx *);
    /* func_09AFA890_lobby_task */ virtual void vfunc_0C();
    /* func_09AFAA48_lobby_task */ virtual void vfunc_10();
    /* func_09AFAAD8_lobby_task */ virtual void vfunc_14();
    /* func_09AFB310_lobby_task */ virtual void vfunc_18();
    void func_09AFB438_lobby_task();
    void func_09AFB528_lobby_task();
    void func_09AFB7D8_lobby_task();
    void func_09AFB898_lobby_task();
    float func_09AFBC80_lobby_task(float, float, float);
    void func_09AFBA48_lobby_task();
};

/* table D_089BB1EC; made by func_088C5CAC, kind 0x26 */
struct Unk089BB1EC : public Unk089BACBC {
    Unk089BB1EC() { unk18 = 0x26; }
    /* its implicit destructor: func_09AFC408_lobby_task */
    /* 0x34 */ Unk089BB1EC_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    char pad39[0x1];
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ short unk3C;
    char pad3E[0x2];
    /* 0x40 */ Vec unk40;
    void func_09AFBD08_lobby_task(Unk089BB1EC_34 *);
    /* func_09AFBD98_lobby_task */ virtual void vfunc_0C();
    /* func_09AFC0E8_lobby_task */ virtual void vfunc_10();
    /* func_09AFC188_lobby_task */ virtual void vfunc_14();
    /* func_09AFC358_lobby_task */ virtual void vfunc_18();
};

/* table D_089BB20C; made by func_088C5DA4, kind 0x27 */
struct Unk089BB20C : public Unk089BACBC {
    Unk089BB20C() { unk18 = 0x27; }
    /* its implicit destructor: func_09AFCA60_lobby_task */
    /* 0x34 */ UnkObj_A *unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ short unk3E;
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Vec unk50;
    /* 0x60 */ char *unk60;
    /* 0x64 */ char *unk64;
    char pad68[0x8];
    void func_09AFC448_lobby_task(UnkObj_A *);
    /* func_09AFC4D8_lobby_task */ virtual void vfunc_0C();
    /* func_09AFC628_lobby_task */ virtual void vfunc_10();
    /* func_09AFC6B8_lobby_task */ virtual void vfunc_14();
    /* func_09AFC7C8_lobby_task */ virtual void vfunc_18();
};

/* table D_089BB22C; made by func_088C5E9C, kind 0x28 */
struct Unk089BB22C : public Unk089BACBC {
    Unk089BB22C() { unk18 = 0x28; }
    /* its implicit destructor: func_09AFDDC0_lobby_task */
    /* 0x34 */ char *unk34;
    /* 0x38 */ unsigned char unk38;
    char pad39[0x1];
    /* 0x3A */ short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ unsigned short unk40;
    /* 0x42 */ unsigned short unk42;
    /* 0x44 */ unsigned short unk44;
    /* 0x46 */ unsigned short unk46;
    /* 0x48 */ unsigned char unk48;
    char pad49[0x7];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    /* 0x70 */ Vec unk70;
    /* 0x80 */ int unk80[4];
    void func_09AFCAA0_lobby_task(unsigned char, char *, short, short, float *, int *);
    /* func_09AFCBC0_lobby_task */ virtual void vfunc_0C();
    /* func_09AFCD68_lobby_task */ virtual void vfunc_10();
    /* func_09AFCE00_lobby_task */ virtual void vfunc_14();
    /* func_09AFD0D8_lobby_task */ virtual void vfunc_18();
    void func_09AFD1D8_lobby_task();
    void func_09AFD3D0_lobby_task();
    void func_09AFD590_lobby_task();
    void func_09AFD8F0_lobby_task();
    void func_09AFD378_lobby_task();
};

/* table D_089BB24C; made by func_088C5FE4, kind 0x29 */
struct Unk089BB24C : public Unk089BACBC {
    Unk089BB24C() { unk18 = 0x29; }
    /* its implicit destructor: func_09AFECE0_lobby_task */
    char pad34[0x4];
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ unsigned short unk40;
    char pad42[0x2];
    /* 0x44 */ int unk44;
    /* 0x48 */ float unk48;
    char pad4C[0x4];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    /* 0x70 */ Vec unk70;
    /* 0x80 */ unsigned char unk80[4];
    char pad84[0xC];
    void func_09AFDE00_lobby_task(unsigned char, unsigned char, short);
    /* func_09AFDF08_lobby_task */ virtual void vfunc_0C();
    /* func_09AFE160_lobby_task */ virtual void vfunc_10();
    /* func_09AFE1F0_lobby_task */ virtual void vfunc_14();
    /* func_09AFE880_lobby_task */ virtual void vfunc_18();
    void func_09AFE9A8_lobby_task();
    void func_09AFEC38_lobby_task();
    void func_09AFEB30_lobby_task(char *, char *);
    void func_09AFEB90_lobby_task();
};

/* table D_089BB26C; made by func_088C60FC, kind 0x2A */
struct Unk089BB26C : public Unk089BACBC {
    Unk089BB26C() { unk18 = 0x2A; }
    /* its implicit destructor: func_09B008B0_lobby_task */
    char pad34[0xC];
    /* 0x40 */ Vec unk40;
    /* 0x50 */ char *unk50;
    /* 0x54 */ unsigned char unk54;
    /* 0x55 */ unsigned char unk55;
    /* 0x56 */ unsigned char unk56;
    /* 0x57 */ unsigned char unk57;
    /* 0x58 */ unsigned char unk58;
    char pad59[0x1];
    /* 0x5A */ unsigned char unk5A;
    /* 0x5B */ unsigned char unk5B;
    /* 0x5C */ unsigned short unk5C;
    /* 0x5E */ unsigned short unk5E;
    /* 0x60 */ short unk60;
    char pad62[0x2];
    /* 0x64 */ float unk64;
    char pad68[0x8];
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    void func_09AFED20_lobby_task(unsigned char, char *, unsigned char, Vec *, Vec *);
    /* func_09AFEE30_lobby_task */ virtual void vfunc_0C();
    /* func_09AFF1A8_lobby_task */ virtual void vfunc_10();
    /* func_09AFF238_lobby_task */ virtual void vfunc_14();
    /* func_09AFF5A0_lobby_task */ virtual void vfunc_18();
    void func_09AFF670_lobby_task();
    void func_09AFF6B8_lobby_task();
    void func_09AFFEF8_lobby_task();
    void func_09B001F8_lobby_task();
    void func_09B00428_lobby_task();
};

/* table D_089BB28C; made by func_088C635C, kind 0x2B */
struct Unk089BB28C : public Unk089BACBC {
    Unk089BB28C() { unk18 = 0x2B; }
    /* its implicit destructor: func_09B01A80_lobby_task */
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ unsigned char unk36;
    char pad37[0x1];
    /* 0x38 */ short unk38;
    /* 0x3A */ short unk3A;
    /* 0x3C */ float unk3C;
    /* 0x40 */ float unk40;
    /* 0x44 */ float unk44;
    /* 0x48 */ float unk48;
    /* 0x4C */ Unk089BB28C_4C *unk4C;
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    /* 0x70 */ Vec unk70;
    /* 0x80 */ Vec unk80;
    /* 0x90 */ Vec unk90;
    void func_09B009B0_lobby_task(Unk09B009B0_1 *);
    void func_09B008F0_lobby_task(unsigned short, unsigned char, float, Unk089BB28C_4C *);
    /* func_09B00A98_lobby_task */ virtual void vfunc_0C();
    /* func_09B00B88_lobby_task */ virtual void vfunc_10();
    /* func_09B00BD0_lobby_task */ virtual void vfunc_14();
    /* func_09B01638_lobby_task */ virtual void vfunc_18();
    void func_09B01680_lobby_task();
};

/* table D_089BE610; made by func_088C6454, kind 0x2C */
struct Unk089BE610 : public Unk089BACBC {
    Unk089BE610() { unk18 = 0x2C; }
    /* its implicit destructor: func_09CCD340_game_sub */
    /* 0x34 */ unsigned short unk34;
    char pad36[0x2];
    /* 0x38 */ float unk38;
    char pad3C[0x4];
    /* 0x40 */ Vec unk40;
    void func_09CCCDE0_game_sub();
    /* func_09CCCE60_game_sub */ virtual void vfunc_0C();
    /* func_09CCCFD0_game_sub */ virtual void vfunc_10();
    /* func_09CCD058_game_sub */ virtual void vfunc_14();
    /* func_09CCD108_game_sub */ virtual void vfunc_18();
};

/* table D_089BE630; made by func_088C653C, kind 0x2D */
struct Unk089BE630 : public Unk089BACBC {
    Unk089BE630() { unk18 = 0x2D; }
    /* its implicit destructor: func_09CCD6F8_game_sub */
    /* 0x34 */ Unk089BE630_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    char pad3A[0x6];
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    char pad4C[0x4];
    void func_09CCD380_game_sub(Unk089BE630_34 *);
    /* func_09CCD410_game_sub */ virtual void vfunc_0C();
    /* func_09CCD5E0_game_sub */ virtual void vfunc_10();
    /* func_09CCD660_game_sub */ virtual void vfunc_14();
    /* func_09CCD6E8_game_sub */ virtual void vfunc_18();
};

/* table D_089C90FC; made by func_088C6634, kind 0x2E */
struct Unk089C90FC : public Unk089BACBC {
    Unk089C90FC() { unk18 = 0x2E; }
    /* its implicit destructor: func_09D64978_stage210 */
    /* 0x34 */ unsigned char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ unsigned char unk36;
    /* 0x37 */ unsigned char unk37;
    /* 0x38 */ unsigned short unk38;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ float unk3C;
    /* 0x40 */ float unk40;
    /* 0x44 */ float unk44;
    /* 0x48 */ float unk48;
    char pad4C[0x4];
    void func_09D63590_stage210();
    /* func_09D63648_stage210 */ virtual void vfunc_0C();
    /* func_09D639E8_stage210 */ virtual void vfunc_10();
    /* func_09D63A70_stage210 */ virtual void vfunc_14();
    /* func_09D63B98_stage210 */ virtual void vfunc_18();
    void func_09D64280_stage210();
    int func_09D64300_stage210();
    void func_09D645E8_stage210(float);
    void func_09D64830_stage210(unsigned char);
    void func_09D64860_stage210();
};

/* table D_089BE650; made by func_088C671C, kind 0x2F */
struct Unk089BE650 : public Unk089BACBC {
    Unk089BE650() { unk18 = 0x2F; }
    /* its implicit destructor: func_09CCDC28_game_sub */
    /* 0x34 */ Unk089BE650_34 *unk34;
    /* 0x38 */ unsigned short unk38;
    char pad3A[0x6];
    /* 0x40 */ Vec unk40;
    void func_09CCD738_game_sub(Unk089BE650_34 *);
    /* func_09CCD7C8_game_sub */ virtual void vfunc_0C();
    /* func_09CCD9B0_game_sub */ virtual void vfunc_10();
    /* func_09CCDA30_game_sub */ virtual void vfunc_14();
    /* func_09CCDAC0_game_sub */ virtual void vfunc_18();
};

/* table D_089BE670; made by func_088C684C, kind 0x30 */
struct Unk089BE670 : public Unk089BACBC {
    Unk089BE670() { unk18 = 0x30; }
    /* its implicit destructor: func_09CCE818_game_sub */
    /* 0x34 */ Unk089BE670_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ unsigned char unk3A;
    char pad3B[0x1];
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ unsigned short unk40;
    /* 0x42 */ unsigned short unk42;
    /* 0x44 */ unsigned short unk44;
    /* 0x46 */ unsigned short unk46;
    char pad48[0x8];
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Vec unk60;
    void func_09CCDC68_game_sub(Unk089BE670_34 *);
    /* func_09CCDCF8_game_sub */ virtual void vfunc_0C();
    /* func_09CCDFD8_game_sub */ virtual void vfunc_10();
    /* func_09CCE060_game_sub */ virtual void vfunc_14();
    /* func_09CCE3B8_game_sub */ virtual void vfunc_18();
};

/* table D_089BE690; made by func_088C6944, kind 0x31 */
struct Unk089BE690 : public Unk089BACBC {
    Unk089BE690() { unk18 = 0x31; }
    /* its implicit destructor: func_09CCF0C0_game_sub */
    /* 0x34 */ Unk089BE690_34 *unk34;
    /* 0x38 */ unsigned char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ unsigned short unk3A;
    /* 0x3C */ unsigned short unk3C;
    /* 0x3E */ unsigned short unk3E;
    /* 0x40 */ Vec unk40;
    /* 0x50 */ Vec unk50;
    /* 0x60 */ Mtx unk60;
    void func_09CCE858_game_sub(Unk089BE690_34 *);
    /* func_09CCE8E8_game_sub */ virtual void vfunc_0C();
    /* func_09CCE998_game_sub */ virtual void vfunc_10();
    /* func_09CCEA20_game_sub */ virtual void vfunc_14();
    /* func_09CCEC50_game_sub */ virtual void vfunc_18();
};

#endif

#endif
