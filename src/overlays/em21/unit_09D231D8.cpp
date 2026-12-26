/* unit_09D231D8: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D231D8_em21.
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
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28560_em21(Unk089BB990 *, f32);
extern u8 func_09D288F0_em21(Unk089BB990 *, u8);
extern void func_09D1E418_em21(Unk089BB990 *);
}

extern "C" void func_09D231D8_em21(Unk089BB990 *p) {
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
        p->unk414 = 60;
        break;
    case 1:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (p->unk240.y < 50.0f) {
            p->unk240.y = 50.0f;
        }
        if (p->unk200.y >= p->unk2A0) {
            p->unk1D5++;
            p->unk280 = 2;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = 0x62;
            func_09D1E418_em21(p);
        }
        break;
    case 2:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (p->unk240.y < 10.0f) {
            p->unk240.y = 10.0f;
        }
        if (p->unk200.y >= p->unk2A0 + p->unk2A8) {
            if (p->unk240.y > 30.0f) {
                p->unk240.y = 30.0f;
            }
            p->unk1D5++;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = 0x61;
        }
        break;
    case 3:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (func_09D288F0_em21(p, 1) == 1) {
            if (p->unk240.y < 0.0f) {
                p->unk240.y = 0.0f;
                p->unk250.y = 0.0f;
            }
        } else if (p->unk200.y <= p->unk2CC) {
            p->unk200.y = p->unk2CC;
            p->unk240.y = 0.0f;
            p->unk250.y = 0.0f;
        } else {
            p->unk250.y = -5.0f;
        }
        if (--p->unk414 <= 0) {
            p->unk250.y = -5.0f;
            p->unk1D5++;
        }
        break;
    case 4:
        func_09AC8DE0(p, &q->unk20);
        if (func_09D288F0_em21(p, 1) == 1) {
            if (p->unk200.y < p->unk2A0) {
                p->unk1D5++;
                p->unk200.y = p->unk2A0;
                p->unk280 = 4;
                p->unk240.y = 0.0f;
                p->unk250.y = 0.0f;
                func_09AC5228(p, 0x67, 10, 0);
                p->unk76C = 1000.0f;
                p->unk414 = 60;
                p->unk250.z = (p->unk76C - (f32)p->unk414 * p->unk240.z) / (f32)(p->unk414 * p->unk414 / 2);
                func_09D28560_em21(p, 8.0f);
            }
        } else if (p->unk200.y < p->unk2CC) {
            p->unk1D5 = 0x63;
            p->unk200.y = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    case 5:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        p->unk76C -= p->unk240.z;
        if (p->unk76C <= 0.0f || p->unk240.z <= 0.0f) {
            p->unk1D5++;
            func_09D1E418_em21(p);
        }
        break;
    case 0x61:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (p->unk200.y <= p->unk2A0) {
            p->unk1D5++;
            func_09D1E418_em21(p);
        }
        break;
    case 0x62:
        if (p->unk6DB) {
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
