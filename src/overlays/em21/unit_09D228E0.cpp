/* unit_09D228E0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D228E0_em21.
 * C++ for the virtual call.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28560_em21(Unk089BB990 *, f32);
extern u8 func_09D288F0_em21(Unk089BB990 *, u8);
extern void func_09D1E418_em21(Unk089BB990 *);
}

extern "C" void func_09D228E0_em21(Unk089BB990 *p) {
    Unk089BB990_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6C, 0, 0);
        func_09D1E460_em21(p, 4, 0);
        func_08865E40(p);
        p->unk240.z = 100.0f;
        p->unk240.y = 100.0f;
        p->unk250.y = -5.0f;
        q->unk20 = 0;
        q->unk28 = 0;
        p->unk414 = 150;
        break;
    case 1:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (p->unk200.y >= p->unk2A0) {
            p->unk1D5++;
            p->unk280 = 2;
        }
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == false) {
            p->unk1D5 = 0x63;
            func_09D1E418_em21(p);
        }
        break;
    case 2:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (p->unk200.y < p->unk2CC) {
            p->unk200.y = p->unk2CC;
            p->unk250.y = 0.0f;
        }
        if (p->unk200.y <= p->unk2A0 && func_09D288F0_em21(p, 0) == 1) {
            p->unk1D5++;
            p->unk280 = 4;
            p->unk200.y = p->unk2A0;
            p->unk240.y = 0.0f;
            p->unk250.y = 0.0f;
            func_09AC5228(p, 0x67, 10, 0);
            p->unk76C = 1000.0f;
            p->unk414 = 60;
            p->unk250.z = (p->unk76C - (f32)p->unk414 * p->unk240.z) / (f32)(p->unk414 * p->unk414 / 2);
            func_09D28560_em21(p, 8.0f);
        } else if (--p->unk414 <= 0) {
            p->unk1D5 = 0x63;
            p->unk200.y = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    case 3:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        p->unk76C -= p->unk240.z;
        if (p->unk76C <= 0.0f || p->unk240.z <= 0.0f) {
            p->unk1D5++;
            func_09D1E418_em21(p);
        }
        break;
    case 0x63:
        if (p->unk6DB) {
            p->unk200.y = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    }
}
