/* unit_09D20140: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20140_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1A350_em01(Unk09AC46B0 *, s16, s32);
extern void func_09D2D158_em01(Unk09AC46B0 *);
extern void func_09D2EC88_em01(Unk089BBE7C *, u8);
extern s32 func_09D2EFC8_em01(Unk089BBE7C *);
void func_09D20140_em01(Unk089BBE7C *p);
}

/* State machine on the u8 at +0x1D5 (sub-state at +0x1D6). */
void func_09D20140_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *q;
    u8 st;

    st = p->unk1D5;
    q = &p->unk790;
    switch (st) {
    case 0:
        switch (p->unk1D6) {
        case 0:
            p->unk1D6 += 1;
            p->unk280 = 0;
        case 1:
            if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
                p->unk410 &= ~2;
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x28, 0, 0);
                func_09D2EC88_em01(p, 5);
            }
            break;
        }
        break;
    case 1:
        if (func_08864408(60.0f, &p->unk80, 0) != 0) {
            p->unk280 = 2;
            func_09D2EFC8_em01(p);
            p->unk1D5 += 1;
        }
        break;
    case 2:
        p->unk76C -= p->unk248;
        func_09D2EFC8_em01(p);
        if (p->unk76C <= 0.0f) {
            p->unk1D5 += 1;
            p->unk254 = -10.0f;
        }
        if (p->unk76C <= 500.0f) {
            func_09D2D158_em01(p);
        }
        break;
    case 3:
        q->unk40 = 0;
        q->unk44 = p->unk1F4;
        q->unk48 = 0;
        func_09AC8DE0((UnkObj_A *)p, (char *)&q->unk40);
        if (p->unk76C <= 500.0f) {
            func_09D2D158_em01(p);
        }
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_09AC5228((UnkObj_A *)p, 0x29, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1A350_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
