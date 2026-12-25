/* unit_09D32490: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D32490_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 17,
 * jump table), timer at +0x414. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;


extern "C" {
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
extern void func_09D3FA68_em75(Unk09AC46B0 *, s8);
extern void func_09D3FB18_em75(char *);
extern void func_09D3FD18_em75(Unk09AC46B0 *, s8);
extern void func_09D3FDD0_em75(char *);
void func_09D32490_em75(Unk089BB69C *p);
}

void func_09D32490_em75(Unk089BB69C *p) {
    Unk089BB69C_790 *q = &p->unk790;

    p->unk4B4 = 5;
    p->unk35E = 5;
    p->unk2BA = 5;
    p->unk410 &= ~1;
    p->unk4B0 = 1.0f;
    p->unk56C = 5;
    p->unk638 |= 0x20;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09AD8638((UnkObj_A *)p);
        p->unk200 = 12064.4f;
        p->unk204 = 1621.8f;
        p->unk208 = 13149.8f;
        p->unk1F0 = 0x11A3;
        p->unk1F4 = 0x7ECB;
        p->unk1F8 = 0xFFA6;
        func_09AC5520((UnkObj_A *)p, 0x3E9, 0, 0, 0);
        func_09AC5520((UnkObj_A *)p, 0x4B1, 0, 0, 1);
        func_09AC5520((UnkObj_A *)p, 0x579, 0, 0, 2);
        p->unk4B0 = 0.0f;
        p->unk638 &= ~0x8000;
        p->unk4 |= 4;
        p->unk414 = 0x227;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk4B0 = 1.0f;
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
            p->unk414 = 0x5B;
        }
        break;
    case 2:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0x14;
            p->unk638 &= ~0x8000;
            p->unk4 |= 4;
        }
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk200 = 11998.0f;
            p->unk204 = 2025.9f;
            p->unk208 = 13750.8f;
            p->unk1F4 = 0x8CCE;
            p->unk1F0 = 0xCCD;
            p->unk1F8 = 0xA3D;
            func_09AC5520((UnkObj_A *)p, 0x41B, 0, 0xCE, 0);
            func_09AC5520((UnkObj_A *)p, 0x4E3, 0, 0xCE, 1);
            func_09AC5520((UnkObj_A *)p, 0x5AB, 0, 0xCE, 2);
            p->unk414 = 0x4B;
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
        }
        break;
    case 4:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520((UnkObj_A *)p, 0x44C, 4, 0xA, 0);
            func_09AC5520((UnkObj_A *)p, 0x514, 4, 0xA, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DC, 4, 0xA, 2);
            p->unk414 = 5;
        }
        break;
    case 5:
        p->unk414 -= 1;
        p->unk1F8 += 0xFF27;
        p->unk1F0 += 0xFF82;
        p->unk204 += 6.13616f;
        if (p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0xB;
        }
        break;
    case 6:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            q->unk48 = 0;
            q->unk40 = 0;
            q->unk44 = p->unk1F4;
            func_08865E40((UnkObj_A *)p);
            p->unk248 = 222.0f;
            p->unk244 = -10.0f;
            p->unk254 = -5.0f;
            q->unk44 += 0x2000;
            q->unk54 = 0xF99A;
            p->unk414 = 5;
        }
        break;
    case 7:
        p->unk414 -= 1;
        func_09AC8DE0((UnkObj_A *)p, (char *)&q->unk40);
        p->unk1F4 += q->unk54;
        if (p->unk414 <= 0) {
            p->unk1D5++;
            p->unk200 = 12787.459f;
            p->unk204 = -4.1501f;
            p->unk208 = 11285.628f;
            p->unk1F8 = 0;
            p->unk1F0 = 0;
            p->unk1F4 = 0x8556;
            q->unk44 = 0x8556;
            func_09AC5520((UnkObj_A *)p, 0x44C, 0, 0x2C, 0);
            func_09AC5520((UnkObj_A *)p, 0x514, 0, 0x2C, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DC, 0, 0x2C, 2);
            p->unk414 = 7;
            func_08865E40((UnkObj_A *)p);
            p->unk240 = 165.86429f;
            p->unk248 = 52.478573f;
        }
        break;
    case 8:
        p->unk414 -= 1;
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        p->unk1F4 += 0xF99B;
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520((UnkObj_A *)p, 0x44D, 0, 0, 0);
            func_09AC5520((UnkObj_A *)p, 0x515, 0, 0, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DD, 0, 0, 2);
            p->unk414 = 0x2E;
        }
        break;
    case 9:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0x3D;
            p->unk638 &= ~0x8000;
            p->unk4 |= 4;
        }
        break;
    case 10:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk200 = 11593.8f;
            p->unk204 = -119.4f;
            p->unk208 = 11076.0f;
            p->unk1F8 = 0;
            p->unk1F0 = 0;
            p->unk1F4 = 0x5F81;
            p->unk4B0 = 0.4f;
            func_09AC5520((UnkObj_A *)p, 0x438, 0, 0x56, 0);
            func_09AC5520((UnkObj_A *)p, 0x500, 0, 0x56, 1);
            func_09AC5520((UnkObj_A *)p, 0x5C8, 0, 0x56, 2);
            p->unk414 = 0x33;
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
        }
        break;
    case 11:
        p->unk414 -= 1;
        p->unk4B0 = 0.4f;
        if (p->unk414 >= 0x1C) {
            p->unk204 += 1.8304347f;
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            p->unk200 = 12865.557f;
            p->unk204 = 0.0f;
            p->unk208 = 13834.851f;
            p->unk1F8 = 0;
            p->unk1F0 = 0;
            p->unk1F4 = 0x2B33;
            q->unk48 = 0;
            q->unk40 = 0;
            q->unk44 = p->unk1F4;
            p->unk4B0 = 1.0f;
            func_09AC5520((UnkObj_A *)p, 0x45D, 0, 0x26, 0);
            func_09AC5520((UnkObj_A *)p, 0x525, 0, 0x26, 1);
            func_09AC5520((UnkObj_A *)p, 0x5ED, 0, 0x26, 2);
            func_09D3FA68_em75(p, 0);
            func_09D3FD18_em75(p, 0);
            p->unk414 = 0xA;
        }
        break;
    case 12:
        p->unk414 -= 1;
        func_09D3FB18_em75((char *)p);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        func_09D3FDD0_em75((char *)p);
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520((UnkObj_A *)p, 0x45E, 2, 0, 0);
            func_09AC5520((UnkObj_A *)p, 0x526, 2, 0, 1);
            func_09AC5520((UnkObj_A *)p, 0x5EE, 2, 0, 2);
            p->unk414 = 0x1E;
        }
        break;
    case 13:
        p->unk414 -= 1;
        func_09D3FB18_em75((char *)p);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        func_09D3FDD0_em75((char *)p);
        if (p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5520((UnkObj_A *)p, 0x454, 4, 0xA, 0);
            func_09AC5520((UnkObj_A *)p, 0x51C, 4, 0xA, 1);
            func_09AC5520((UnkObj_A *)p, 0x5E4, 4, 0xA, 2);
            p->unk414 = 0xD;
        }
        break;
    case 14:
        p->unk414 -= 1;
        func_08865A64((UnkObj_A *)p, 0x20000);
        func_09D3FB18_em75((char *)p);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        func_09D3FDD0_em75((char *)p);
        if (p->unk414 == 1) {
            p->unk4B0 = 0.0f;
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0x65;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            p->unk4B0 = 1.0f;
            p->unk638 &= ~0x8000;
            p->unk4 |= 4;
        }
        break;
    case 15:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk200 = 12984.726f;
            p->unk204 = 0.0f;
            p->unk208 = 15542.871f;
            p->unk1F8 = 0;
            p->unk1F0 = 0;
            p->unk1F4 = 0x85DF;
            func_09AC5520((UnkObj_A *)p, 0x44E, 0, 0x10, 0);
            func_09AC5520((UnkObj_A *)p, 0x516, 0, 0x10, 1);
            func_09AC5520((UnkObj_A *)p, 0x5DE, 0, 0x10, 2);
            p->unk414 = 0x3C;
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
        }
        break;
    case 16:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk200 = 13121.055f;
            p->unk204 = 0.0f;
            p->unk208 = 15185.645f;
            p->unk1F8 = 0;
            p->unk1F0 = 0;
            p->unk1F4 = 0x8001;
            func_09AC5520((UnkObj_A *)p, 0x41B, 0, 0, 0);
            func_09AC5520((UnkObj_A *)p, 0x4E3, 0, 0, 1);
            func_09AC5520((UnkObj_A *)p, 0x5AB, 0, 0, 2);
            p->unk414 = 0xD3;
        }
        break;
    case 17:
        if (--p->unk414 == 0xB4) {
            func_09D1C910_em75(1.0f, (char *)p, D_09D54B10_em75, D_09D54B20_em75);
        }
        if (p->unk414 <= 0) {
            p->unk1D5++;
            p->unk280 = 0;
            p->unk4B4 = 0;
            p->unk35E = 0;
            p->unk2BA = 0;
            p->unk410 |= 1;
            p->unk56C = 0;
            p->unk638 &= ~0x20;
            func_09D26158_em75((Unk09AC46B0 *)(char *)p, 0, 0);
        }
        break;
    }
}
