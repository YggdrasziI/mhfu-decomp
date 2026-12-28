#ifndef UNK_CAMERA_H
#define UNK_CAMERA_H

#include "unk_mtx.h"
#include "unk_objects.h"
#include "unk_singleton.h"

/* Point of a path of the camera */
typedef struct Unk089CBBE4_A90_20_r_100 {
    /* 0x0 */ float unk0[3];
    /* 0xC */ float unkC;
} Unk089CBBE4_A90_20_r_100;

/* Unk089CBBE4_A90 from 0x20, func_0888A49C (parameter 2), func_0888B994 (parameter 2) */
typedef struct Unk089CBBE4_A90_20_r {
    char pad0[0x100];
    /* 0x100 */ Unk089CBBE4_A90_20_r_100 unk100[0x16];
    /* 0x260 */ unsigned char unk260; /* number of unk100 in use */
    /* 0x261 */ unsigned char unk261;
} Unk089CBBE4_A90_20_r;

/* Unk089CBBE4 from 0xA98, func_0888A49C (parameter 1), func_0888B994 (parameter 1) */
typedef struct Unk089CBBE4_A98 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4; /* unk0 over the unkC of the point */
    /* 0x8 */ unsigned char unk8; /* point */
    char pad9[7];
} Unk089CBBE4_A98;

/* 0x20 bytes: the settings of the first view (table D_08933AE0) */
typedef struct Unk089CBBE4_B0_A0_0_6C {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
} Unk089CBBE4_B0_A0_0_6C;

extern Unk089CBBE4_B0_A0_0_6C D_08933AE0[8];

/* 0x40 bytes: a volume where a block is used (func_08815108) */
typedef struct Unk089CBBE4_A90_18 {
    /* 0x0 */ float unk0[8];
    /* 0x20 */ float unk20[3];
    /* 0x2C */ unsigned char unk2C;
    char pad2D[0x3];
    /* 0x30 */ float unk30[3];
    /* 0x3C */ float unk3C;
} Unk089CBBE4_A90_18;

/* The settings of the camera in one part of an area: 0x300 bytes, then unk5 volumes. What is at
 * 0x20 depends on unk2; it is a list of 0x20-byte settings when unk2 is 0. */
typedef struct Unk089CBBE4_A90 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    /* 0x6 */ unsigned char unk6;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ Unk089CBBE4_A90_18 *unk18;
    /* 0x1C */ char *unk1C;
    /* 0x20 */ union {
        Unk089CBBE4_B0_A0_0_6C kind0[23];
        struct {
            /* 0x20 */ float unk20[3];
            /* 0x2C */ float unk2C[3];
            /* 0x38 */ float unk38[3];
            /* 0x44 */ float unk44[3];
            /* 0x50 */ float unk50;
            /* 0x54 */ float unk54;
            char pad58[0x238];
            /* 0x290 */ float unk290[3];
            /* 0x29C */ float unk29C[3];
        } kind1;
    } unk20;
} Unk089CBBE4_A90;

/* one cell of the area: the blocks that it uses */
typedef struct Unk089CBBE4_AAC_1C {
    /* 0x0 */ int unk0;
    /* 0x4 */ Unk089CBBE4_A90 **unk4;
} Unk089CBBE4_AAC_1C;

typedef struct Unk089CBBE4_AAC {
    /* 0x0 */ short unk0;
    /* 0x2 */ unsigned short unk2; /* number of blocks */
    /* 0x4 */ unsigned short unk4; /* number of cells */
    /* 0x6 */ unsigned short unk6;
    /* 0x8 */ unsigned short unk8; /* size of a cell */
    /* 0xA */ unsigned short unkA;
    /* 0xC */ int unkC;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18;
    /* 0x1C */ Unk089CBBE4_AAC_1C *unk1C;
    /* 0x20 */ Unk089CBBE4_A90 **unk20;
    /* 0x24 */ int unk24;
    /* 0x28 */ Unk089CBBE4_A90 *unk28;
    char pad2C[0x4];
    /* 0x30 */ Unk089CBBE4_A90 unk30[1];
} Unk089CBBE4_AAC;

/* What each view keeps at 0xA0 of its element: the views share nothing else. The view is unk18C,
 * and func_088868AC sets its two functions. */
/* view 0: func_08886B68, func_08886E50 */
typedef struct Unk089CBBE4_B0_A0_0 {
    /* 0x0 */ VecA4 unk0;
    /* 0x10 */ VecA4 unk10;
    /* 0x20 */ VecA4 unk20;
    /* 0x30 */ float unk30;
    /* 0x34 */ signed char unk34;
    /* 0x35 */ unsigned char unk35;
    /* 0x36 */ short unk36;
    /* 0x38 */ int unk38; /* used as a float by func_0888D1BC */
    char pad3C[0x4];
    /* 0x40 */ VecA4 unk40;
    /* 0x50 */ VecA4 unk50;
    /* 0x60 */ float unk60;
    /* 0x64 */ float unk64;
    /* 0x68 */ float unk68;
    /* 0x6C */ Unk089CBBE4_B0_A0_0_6C *unk6C;
    /* 0x70 */ Unk089CBBE4_B0_A0_0_6C *unk70;
    /* 0x74 */ float unk74[3]; /* out of the walls, func_09C36AA8 */
    /* 0x80 */ short unk80;
    /* 0x82 */ short unk82;
    /* 0x84 */ unsigned short unk84;
    /* 0x86 */ unsigned short unk86;
    /* 0x88 */ unsigned char unk88;
    /* 0x89 */ unsigned char unk89;
    /* 0x8A */ unsigned char unk8A;
    /* 0x8B */ unsigned char unk8B;
    /* 0x8C */ unsigned char unk8C;
    /* 0x8D */ unsigned char unk8D;
    /* 0x8E */ unsigned char unk8E;
    /* 0x8F */ unsigned char unk8F;
    /* 0x90 */ unsigned char unk90;
    /* 0x91 */ signed char unk91;
    /* 0x92 */ unsigned char unk92;
    /* 0x93 */ unsigned char unk93;
    /* 0x94 */ int unk94;
} Unk089CBBE4_B0_A0_0;

/* view 1: func_088883C0 */
typedef struct Unk089CBBE4_B0_A0_1 {
    /* 0x0 */ VecA4 unk0;
    /* 0x10 */ VecA4 unk10;
    /* 0x20 */ VecA4 unk20;
    /* 0x30 */ short unk30;
    /* 0x32 */ short unk32;
    /* 0x34 */ short unk34;
} Unk089CBBE4_B0_A0_1;

/* view 2: func_08888B98 */
typedef struct Unk089CBBE4_B0_A0_2 {
    /* 0x0 */ VecA4 unk0;
    /* 0x10 */ VecA4 unk10;
    /* 0x20 */ VecA4 unk20;
    /* 0x30 */ VecA4 unk30;
    /* 0x40 */ float unk40;
    /* 0x44 */ float unk44;
    /* 0x48 */ float unk48;
    /* 0x4C */ float unk4C;
    /* 0x50 */ short unk50;
    /* 0x52 */ short unk52;
    char pad54[0x4];
    /* 0x58 */ short unk58[2];
} Unk089CBBE4_B0_A0_2;

/* view 3: func_08889CAC */
typedef struct Unk089CBBE4_B0_A0_3 {
    /* 0x0 */ MtxA4 unk0;
    /* 0x40 */ VecA4 unk40;
    /* 0x50 */ float unk50;
    /* 0x54 */ float unk54;
    /* 0x58 */ float unk58;
    /* 0x5C */ float unk5C;
    /* 0x60 */ float unk60;
    char pad64[0x4];
    /* 0x68 */ signed char unk68;
    /* 0x69 */ unsigned char unk69;
    /* 0x6A */ unsigned char unk6A;
} Unk089CBBE4_B0_A0_3;

/* view 4: func_0888A190; the first part is for func_0888A668, the second for func_0888A8C0 */
typedef struct Unk089CBBE4_B0_A0_4_4 {
    /* 0x0 */ unsigned char unk0;
    /* 0x4 */ int unk4;
    /* 0x8 */ struct Unk09AAF308_1 *unk8;
} Unk089CBBE4_B0_A0_4_4;

typedef struct Unk089CBBE4_B0_A0_4_10 {
    /* 0x0 */ unsigned char unk0; /* step */
    /* 0x4 */ char *unk4[3];
    /* 0x10 */ VecA4 unk10;
    /* 0x20 */ VecA4 unk20;
    /* 0x30 */ unsigned char unk30;
    /* 0x31 */ unsigned char unk31[3];
    /* 0x34 */ short unk34;
    /* 0x36 */ short unk36;
    /* 0x38 */ float unk38[3];
    /* 0x44 */ float unk44[3];
    /* 0x50 */ float unk50;
    /* 0x54 */ int unk54;
    /* 0x58 */ float unk58[6];
    /* 0x70 */ VecA4 unk70[3];
    /* 0xA0 */ VecA4 unkA0[3];
} Unk089CBBE4_B0_A0_4_10;

typedef struct Unk089CBBE4_B0_A0_4 {
    char pad0[0x4];
    /* 0x4 */ Unk089CBBE4_B0_A0_4_4 unk4;
    /* 0x10 */ Unk089CBBE4_B0_A0_4_10 unk10;
} Unk089CBBE4_B0_A0_4;

/* view 5: func_0888A1FC; func_0888B1C0 runs its commands */
typedef struct Unk089CBBE4_B0_A0_5_6C {
    /* 0x0 */ short unk0;
    /* 0x2 */ short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
} Unk089CBBE4_B0_A0_5_6C;

/* a command of the camera, read by func_0888B1C0 */
typedef struct Unk089CBBE4_B0_A0_5_40 {
    /* 0x0 */ signed char unk0; /* the command */
    /* 0x1 */ signed char unk1; /* its size, in words */
    /* 0x2 */ union {
        signed char b[2];
        short h;
    } unk2;
    /* 0x4 */ int unk4[1]; /* the other parameters, their number depends on the command */
} Unk089CBBE4_B0_A0_5_40;

typedef struct Unk089CBBE4_B0_A0_5 {
    /* 0x0 */ VecA4 unk0;
    /* 0x10 */ VecA4 unk10;
    /* 0x20 */ VecA4 unk20;
    /* 0x30 */ VecA4 unk30;
    /* 0x40 */ Unk089CBBE4_B0_A0_5_40 *unk40; /* next command */
    /* 0x44 */ Unk089CBBE4_B0_A0_5_40 *unk44;
    /* 0x48 */ unsigned char unk48;
    /* 0x49 */ unsigned char unk49;
    /* 0x4A */ unsigned char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ unsigned char unk4C;
    /* 0x4D */ unsigned char unk4D;
    /* 0x4E */ unsigned char unk4E;
    /* 0x4F */ signed char unk4F;
    /* 0x50 */ UnkObj_A *unk50; /* the target, an object (func_0888E218) */
    /* 0x54 */ float unk54;
    /* 0x58 */ float unk58;
    /* 0x5C */ short unk5C[2];
    /* 0x60 */ short unk60[2];
    /* 0x64 */ short unk64;
    /* 0x66 */ short unk66;
    /* 0x68 */ short unk68;
    /* 0x6A */ short unk6A;
    /* 0x6C */ Unk089CBBE4_B0_A0_5_6C unk6C[4];
    /* 0x8C */ unsigned char unk8C[4];
    /* 0x90 */ Unk089CBBE4_B0_A0_5_40 *unk90;
    /* 0x94 */ float unk94;
    /* 0x98 */ unsigned char unk98;
    /* 0x99 */ unsigned char unk99;
    /* 0x9A */ unsigned char unk9A;
    /* 0x9B */ unsigned char unk9B;
    /* 0x9C */ unsigned char unk9C;
} Unk089CBBE4_B0_A0_5;

/* 0x1A0 bytes: one of the six states of the camera. */
typedef struct Unk089CBBE4_B0 {
#ifdef __cplusplus
    Unk089CBBE4_B0() { unk90 = 0; unk92 = 0; } /* func_088129F8 */
    ~Unk089CBBE4_B0() {} /* func_088129B8 */
    void func_088868AC(unsigned char);
    void func_08886B2C();
    void func_08886B68();
    void func_08886E50();
    void func_088883B8();
    void func_088883C0();
    void func_08888B84();
    void func_08888B98();
    void func_08889C90();
    void func_08889CAC();
    void func_0888A164();
    void func_0888A190();
    void func_0888A1D0();
    void func_0888A1FC();
#endif
    /* 0x0 */ VecA4 unk0; /* position and target */
    /* 0x10 */ VecA4 unk10;
    char pad20[0x10];
    /* 0x30 */ VecA4 unk30; /* from the position to the target, func_08888B98 */
    /* 0x40 */ VecA4 unk40;
    /* 0x50 */ VecA4 unk50;
    char pad60[0x20];
    /* 0x80 */ float unk80;
    /* 0x84 */ float unk84;
    /* 0x88 */ float unk88;
    /* 0x8C */ float unk8C;
    /* 0x90 */ unsigned char unk90;
    /* 0x91 */ unsigned char unk91;
    /* 0x92 */ unsigned char unk92;
    char pad93[0x1];
    /* 0x94 */ short unk94;
    /* 0x96 */ short unk96;
    /* 0x98 */ unsigned char unk98; /* step */
    char pad99[0x3];
    /* 0x9C */ unsigned char unk9C; /* step of the passage from the view before */
    char pad9D[0x3];
    /* 0xA0 */ union {
        Unk089CBBE4_B0_A0_0 view0;
        Unk089CBBE4_B0_A0_1 view1;
        Unk089CBBE4_B0_A0_2 view2;
        Unk089CBBE4_B0_A0_3 view3;
        Unk089CBBE4_B0_A0_4 view4;
        Unk089CBBE4_B0_A0_5 view5;
    } unkA0;
#ifdef __cplusplus
    /* 0x180 */ void (Unk089CBBE4_B0::*unk180)(); /* its function, chosen by func_088868AC from unk18C, called by func_08886B2C */
#else
    /* 0x180 */ int unk180[3]; /* a pointer to member function in the C++ units */
#endif
    /* 0x18C */ unsigned char unk18C; /* its index */
    char pad18D[0x3];
    /* 0x190 */ float unk190; /* 1 / unk94, func_088883C0 */
    char pad194[0xC];
} Unk089CBBE4_B0;

/* 0x20 bytes, set by func_08812F90 for the first one */
typedef struct Unk089CBBE4_AB0 {
    /* 0x0 */ float unk0[4];
    /* 0x10 */ signed char unk10;
    /* 0x11 */ signed char unk11;
    /* 0x12 */ short unk12; /* counts down */
    /* 0x14 */ signed char unk14;
    char pad15[0xB];
} Unk089CBBE4_AB0;

/* The camera (its role comes from the computations: view and projection matrices), the object of D_089CBBE4, 0xDD0 bytes: constructor func_08812938, which builds the
 * six elements at 0xB0; the next object of the program starts 0xDD0 bytes further. The fields are
 * those read by the functions that always receive this object, and by the units that name it
 * (2026-12-24). The sign of the 8 and 16-bit fields is the most frequent one, not proven. */
#ifdef __cplusplus
struct Unk089CBBE4;
extern "C" Unk089CBBE4 *D_089CBBE4;
struct Unk089CBBE4 : public UnkSingleton<Unk089CBBE4, &D_089CBBE4> {
    Unk089CBBE4(); /* func_08812938 */
#else
typedef struct Unk089CBBE4 {
#endif
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ unsigned char unk14;
    char pad15[0xB];
    /* 0x20 */ VecA4 unk20; /* position */
    /* 0x30 */ VecA4 unk30; /* target */
    char pad40[0x60];
    /* 0xA0 */ float unkA0;
    char padA4[0x4];
    /* 0xA8 */ float unkA8;
    char padAC[0x4];
    /* 0xB0 */ Unk089CBBE4_B0 unkB0[6];
    /* 0xA70 */ unsigned short unkA70;
    /* 0xA72 */ unsigned short unkA72;
    /* 0xA74 */ unsigned short unkA74;
    /* 0xA76 */ unsigned short unkA76;
    /* 0xA78 */ unsigned short unkA78;
    /* 0xA7A */ unsigned char unkA7A;
    char padA7B[0x1];
    /* 0xA7C */ UnkObj_A *unkA7C;
    /* 0xA80 */ unsigned char unkA80;
    /* 0xA81 */ unsigned char unkA81;
    char padA82[0x2];
    /* 0xA84 */ Unk088CE05C *unkA84; /* the character of the local player */
    /* 0xA88 */ unsigned char unkA88;
    /* 0xA89 */ unsigned char unkA89;
    /* 0xA8A */ signed char unkA8A;
    /* 0xA8B */ unsigned char unkA8B;
    /* 0xA8C */ unsigned char unkA8C;
    /* 0xA8D */ unsigned char unkA8D;
    char padA8E[0x2];
    /* 0xA90 */ Unk089CBBE4_A90 *unkA90; /* the block in use */
    /* 0xA94 */ unsigned char unkA94;
    char padA95[0x3];
    /* 0xA98 */ float unkA98;
    /* 0xA9C */ float unkA9C;
    /* 0xAA0 */ unsigned char unkAA0;
    char padAA1[0x8];
    /* 0xAA9 */ unsigned char unkAA9;
    /* 0xAAA */ unsigned char unkAAA;
    /* 0xAAB */ unsigned char unkAAB;
    /* 0xAAC */ Unk089CBBE4_AAC *unkAAC; /* the settings of the camera of the area */
    /* 0xAB0 */ Unk089CBBE4_AB0 unkAB0[3]; /* func_08814E18 */
    /* 0xB10 */ unsigned char unkB10;
    char padB11[0x3];
    /* 0xB14 */ unsigned char unkB14;
    char padB15[0x1];
    /* 0xB16 */ unsigned short unkB16;
    /* 0xB18 */ unsigned short unkB18;
    char padB1A[0x2];
    /* 0xB1C */ unsigned short unkB1C;
    /* 0xB1E */ unsigned short unkB1E;
    /* 0xB20 */ unsigned short unkB20;
    /* 0xB22 */ unsigned short unkB22;
    /* 0xB24 */ int unkB24;
    /* 0xB28 */ int unkB28;
    /* 0xB2C */ int unkB2C;
    /* 0xB30 */ int unkB30;
    /* 0xB34 */ float unkB34;
    char padB38[0x4];
    /* 0xB3C */ signed char unkB3C;
    char padB3D[0x3];
    /* 0xB40 */ float unkB40[4]; /* position and target, func_08814268 */
    /* 0xB50 */ float unkB50[4];
    /* 0xB60 */ float unkB60[4];
    /* 0xB70 */ float unkB70;
    /* 0xB74 */ float unkB74;
    char padB78[0x8];
    /* 0xB80 */ float unkB80[16]; /* matrices */
    /* 0xBC0 */ float unkBC0[16];
    /* 0xC00 */ float unkC00[16]; /* projection */
    /* 0xC40 */ float unkC40[16];
    /* 0xC80 */ float unkC80[16];
    /* 0xCC0 */ float unkCC0[16];
    /* 0xD00 */ float unkD00[16];
    char padD40[0x10];
    /* 0xD50 */ float unkD50[4]; /* the sides of the visible volume, func_088160F0 */
    /* 0xD60 */ float unkD60[4];
    /* 0xD70 */ float unkD70[4];
    /* 0xD80 */ float unkD80[4];
    /* 0xD90 */ float unkD90;
    /* 0xD94 */ float unkD94;
    char padD98[0x8];
    /* 0xDA0 */ float unkDA0[3]; /* from the projection to the screen, func_08814674 */
    /* 0xDAC */ float unkDAC[3];
    /* 0xDB8 */ float unkDB8;
    char padDBC[0x4];
    /* 0xDC0 */ int unkDC0;
    /* 0xDC4 */ signed char unkDC4;
    char padDC5[0xB];
#ifdef __cplusplus
};
#else
} Unk089CBBE4;
#endif

#endif
