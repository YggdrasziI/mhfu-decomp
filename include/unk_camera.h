#ifndef UNK_CAMERA_H
#define UNK_CAMERA_H

#include "unk_objects.h"
#include "unk_singleton.h"

/* 0x1A0 bytes: one of the six states of the camera. The same offsets are read in the elements
 * 3, 4 and 5 (2026-12-24); from 0x94 on they may have another role in each element. */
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
    /* 0x0 */ float unk0[4]; /* position and target */
    /* 0x10 */ float unk10[4];
    char pad20[0x20];
    /* 0x40 */ float unk40[4];
    /* 0x50 */ float unk50[4];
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
    char pad9D[0x7];
    /* 0xA4 */ int unkA4;
    char padA8[0x8];
    /* 0xB0 */ signed char unkB0;
    char padB1[0x2F];
    /* 0xE0 */ unsigned char unkE0;
    char padE1[0x3];
    /* 0xE4 */ short unkE4;
    char padE6[0x8];
    /* 0xEE */ unsigned char unkEE;
    /* 0xEF */ signed char unkEF;
    /* 0xF0 */ int unkF0;
    char padF4[0x8];
    /* 0xFC */ int unkFC;
    /* 0x100 */ float unk100;
    /* 0x104 */ int unk104;
    char pad108[0x1];
    /* 0x109 */ unsigned char unk109;
    /* 0x10A */ unsigned char unk10A;
    char pad10B[0x15];
    /* 0x120 */ short unk120;
    char pad122[0x7];
    /* 0x129 */ unsigned char unk129;
    char pad12A[0x4];
    /* 0x12E */ unsigned char unk12E;
    /* 0x12F */ unsigned char unk12F;
    char pad130[0xA];
    /* 0x13A */ unsigned char unk13A;
    /* 0x13B */ signed char unk13B;
    char pad13C[0x44];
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
    /* 0x20 */ float unk20[4];
    /* 0x30 */ float unk30[4];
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
    /* 0xA7C */ int unkA7C;
    /* 0xA80 */ unsigned char unkA80;
    /* 0xA81 */ signed char unkA81;
    char padA82[0x2];
    /* 0xA84 */ Unk088CE05C *unkA84; /* the character of the local player */
    /* 0xA88 */ unsigned char unkA88;
    /* 0xA89 */ unsigned char unkA89;
    /* 0xA8A */ signed char unkA8A;
    /* 0xA8B */ unsigned char unkA8B;
    /* 0xA8C */ unsigned char unkA8C;
    /* 0xA8D */ unsigned char unkA8D;
    char padA8E[0x2];
    /* 0xA90 */ unsigned char *unkA90;
    /* 0xA94 */ unsigned char unkA94;
    char padA95[0x3];
    /* 0xA98 */ float unkA98;
    /* 0xA9C */ float unkA9C;
    /* 0xAA0 */ unsigned char unkAA0;
    char padAA1[0x8];
    /* 0xAA9 */ unsigned char unkAA9;
    /* 0xAAA */ unsigned char unkAAA;
    /* 0xAAB */ unsigned char unkAAB;
    /* 0xAAC */ char *unkAAC;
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
