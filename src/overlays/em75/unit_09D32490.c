/* unit_09D32490: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D32490_em75.
 */
#include "unk_objects.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 17,
 * jump table), timer at +0x414. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#define F(o) (*(f32 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))
#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))
#define QW(o) (*(s32 *)(q + (o)))

extern f32 D_09D54B10_em75[4];
extern f32 D_09D54B20_em75[4];

extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_08865E40(UnkObj_A *);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1C910_em75(f32, char *, f32 *, f32 *);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);
extern void func_09D3FA68_em75(char *, s8);
extern void func_09D3FB18_em75(char *);
extern void func_09D3FD18_em75(char *, s8);
extern void func_09D3FDD0_em75(char *);

void func_09D32490_em75(char *p) {
    char *q = p + 0x790;

    B(0x4B4) = 5;
    H(0x35E) = 5;
    H(0x2BA) = 5;
    W(0x410) &= ~1;
    F(0x4B0) = 1.0f;
    H(0x56C) = 5;
    W(0x638) |= 0x20;
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        B(0x280) = 2;
        W(0x410) &= ~2;
        func_09AD8638((UnkObj_A *)p);
        F(0x200) = 12064.4f;
        F(0x204) = 1621.8f;
        F(0x208) = 13149.8f;
        W(0x1F0) = 0x11A3;
        W(0x1F4) = 0x7ECB;
        W(0x1F8) = 0xFFA6;
        func_09AC5520((UnkObj_A *)p, 0x3E9, 0, 0, 0);
        func_09AC5520((UnkObj_A *)p, 0x4B1, 0, 0, 1);
        func_09AC5520((UnkObj_A *)p, 0x579, 0, 0, 2);
        F(0x4B0) = 0.0f;
        W(0x638) &= ~0x8000;
        W(4) |= 4;
        W(0x414) = 0x227;
        break;
    case 1:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            F(0x4B0) = 1.0f;
            W(0x638) |= 0x8000;
            W(4) &= ~4;
            W(0x414) = 0x5B;
        }
        break;
    case 2:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            W(0x414) = 0x14;
            W(0x638) &= ~0x8000;
            W(4) |= 4;
        }
        break;
    case 3:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            F(0x200) = 11998.0f;
            F(0x204) = 2025.9f;
            F(0x208) = 13750.8f;
            W(0x1F4) = 0x8CCE;
            W(0x1F0) = 0xCCD;
            W(0x1F8) = 0xA3D;
            func_09AC5520((UnkObj_A *)p, 0x41B, 0, 0xCE, 0);
            func_09AC5520((UnkObj_A *)p, 0x4E3, 0, 0xCE, 1);
            func_09AC5520((UnkObj_A *)p, 0x5AB, 0, 0xCE, 2);
            W(0x414) = 0x4B;
            W(0x638) |= 0x8000;
            W(4) &= ~4;
        }
        break;
    case 4:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            func_09AC5520((UnkObj_A *)p, 0x44C, 4, 0xA, 0);
            func_09AC5520((UnkObj_A *)p, 0x514, 4, 0xA, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DC, 4, 0xA, 2);
            W(0x414) = 5;
        }
        break;
    case 5:
        W(0x414) -= 1;
        W(0x1F8) += 0xFF27;
        W(0x1F0) += 0xFF82;
        F(0x204) += 6.13616f;
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            W(0x414) = 0xB;
        }
        break;
    case 6:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            QW(0x48) = 0;
            QW(0x40) = 0;
            QW(0x44) = W(0x1F4);
            func_08865E40((UnkObj_A *)p);
            F(0x248) = 222.0f;
            F(0x244) = -10.0f;
            F(0x254) = -5.0f;
            QW(0x44) += 0x2000;
            QW(0x54) = 0xF99A;
            W(0x414) = 5;
        }
        break;
    case 7:
        W(0x414) -= 1;
        func_09AC8DE0((UnkObj_A *)p, q + 0x40);
        W(0x1F4) += QW(0x54);
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            F(0x200) = 12787.459f;
            F(0x204) = -4.1501f;
            F(0x208) = 11285.628f;
            W(0x1F8) = 0;
            W(0x1F0) = 0;
            W(0x1F4) = 0x8556;
            QW(0x44) = 0x8556;
            func_09AC5520((UnkObj_A *)p, 0x44C, 0, 0x2C, 0);
            func_09AC5520((UnkObj_A *)p, 0x514, 0, 0x2C, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DC, 0, 0x2C, 2);
            W(0x414) = 7;
            func_08865E40((UnkObj_A *)p);
            F(0x240) = 165.86429f;
            F(0x248) = 52.478573f;
        }
        break;
    case 8:
        W(0x414) -= 1;
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        W(0x1F4) += 0xF99B;
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            func_09AC5520((UnkObj_A *)p, 0x44D, 0, 0, 0);
            func_09AC5520((UnkObj_A *)p, 0x515, 0, 0, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DD, 0, 0, 2);
            W(0x414) = 0x2E;
        }
        break;
    case 9:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            W(0x414) = 0x3D;
            W(0x638) &= ~0x8000;
            W(4) |= 4;
        }
        break;
    case 10:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            F(0x200) = 11593.8f;
            F(0x204) = -119.4f;
            F(0x208) = 11076.0f;
            W(0x1F8) = 0;
            W(0x1F0) = 0;
            W(0x1F4) = 0x5F81;
            F(0x4B0) = 0.4f;
            func_09AC5520((UnkObj_A *)p, 0x438, 0, 0x56, 0);
            func_09AC5520((UnkObj_A *)p, 0x500, 0, 0x56, 1);
            func_09AC5520((UnkObj_A *)p, 0x5C8, 0, 0x56, 2);
            W(0x414) = 0x33;
            W(0x638) |= 0x8000;
            W(4) &= ~4;
        }
        break;
    case 11:
        W(0x414) -= 1;
        F(0x4B0) = 0.4f;
        if (W(0x414) >= 0x1C) {
            F(0x204) += 1.8304347f;
        }
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            F(0x200) = 12865.557f;
            F(0x204) = 0.0f;
            F(0x208) = 13834.851f;
            W(0x1F8) = 0;
            W(0x1F0) = 0;
            W(0x1F4) = 0x2B33;
            QW(0x48) = 0;
            QW(0x40) = 0;
            QW(0x44) = W(0x1F4);
            F(0x4B0) = 1.0f;
            func_09AC5520((UnkObj_A *)p, 0x45D, 0, 0x26, 0);
            func_09AC5520((UnkObj_A *)p, 0x525, 0, 0x26, 1);
            func_09AC5520((UnkObj_A *)p, 0x5ED, 0, 0x26, 2);
            func_09D3FA68_em75(p, 0);
            func_09D3FD18_em75(p, 0);
            W(0x414) = 0xA;
        }
        break;
    case 12:
        W(0x414) -= 1;
        func_09D3FB18_em75(p);
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        func_09D3FDD0_em75(p);
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            func_09AC5520((UnkObj_A *)p, 0x45E, 2, 0, 0);
            func_09AC5520((UnkObj_A *)p, 0x526, 2, 0, 1);
            func_09AC5520((UnkObj_A *)p, 0x5EE, 2, 0, 2);
            W(0x414) = 0x1E;
        }
        break;
    case 13:
        W(0x414) -= 1;
        func_09D3FB18_em75(p);
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        func_09D3FDD0_em75(p);
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            func_09AC5520((UnkObj_A *)p, 0x454, 4, 0xA, 0);
            func_09AC5520((UnkObj_A *)p, 0x51C, 4, 0xA, 1);
            func_09AC5520((UnkObj_A *)p, 0x5E4, 4, 0xA, 2);
            W(0x414) = 0xD;
        }
        break;
    case 14:
        W(0x414) -= 1;
        func_08865A64((UnkObj_A *)p, 0x20000);
        func_09D3FB18_em75(p);
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        func_09D3FDD0_em75(p);
        if (W(0x414) == 1) {
            F(0x4B0) = 0.0f;
        }
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            W(0x414) = 0x65;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            F(0x4B0) = 1.0f;
            W(0x638) &= ~0x8000;
            W(4) |= 4;
        }
        break;
    case 15:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            F(0x200) = 12984.726f;
            F(0x204) = 0.0f;
            F(0x208) = 15542.871f;
            W(0x1F8) = 0;
            W(0x1F0) = 0;
            W(0x1F4) = 0x85DF;
            func_09AC5520((UnkObj_A *)p, 0x44E, 0, 0x10, 0);
            func_09AC5520((UnkObj_A *)p, 0x516, 0, 0x10, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DE, 0, 0x10, 2);
            W(0x414) = 0x3C;
            W(0x638) |= 0x8000;
            W(4) &= ~4;
        }
        break;
    case 16:
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            F(0x200) = 13121.055f;
            F(0x204) = 0.0f;
            F(0x208) = 15185.645f;
            W(0x1F8) = 0;
            W(0x1F0) = 0;
            W(0x1F4) = 0x8001;
            func_09AC5520((UnkObj_A *)p, 0x41B, 0, 0, 0);
            func_09AC5520((UnkObj_A *)p, 0x4E3, 0, 0, 1);
            func_09AC5520((UnkObj_A *)p, 0x5AB, 0, 0, 2);
            W(0x414) = 0xD3;
        }
        break;
    case 17:
        if (--W(0x414) == 0xB4) {
            func_09D1C910_em75(1.0f, p, D_09D54B10_em75, D_09D54B20_em75);
        }
        if (W(0x414) <= 0) {
            B(0x1D5)++;
            B(0x280) = 0;
            B(0x4B4) = 0;
            H(0x35E) = 0;
            H(0x2BA) = 0;
            W(0x410) |= 1;
            H(0x56C) = 0;
            W(0x638) &= ~0x20;
            func_09D26158_em75((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
