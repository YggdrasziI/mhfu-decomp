/* unit_09D24E40: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24E40_em21.
 * C++ for the virtual call.
 */
#include "unk_objects.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
};

extern "C" {
extern void func_09ABAEF0(Unk09AC46B0 *);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8CF8(Unk09AC46B0 *, s32 *);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28560_em21(Unk09AC46B0 *, f32);
extern u8 func_09D288F0_em21(Unk09AC46B0 *, u8);
extern void func_09D1E418_em21(Unk09AC46B0 *);
}

extern "C" void func_09D24E40_em21(Unk09AC46B0 *p) {
    Sub *q = (Sub *)(p->unk790);

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x7E, 0, 0);
        func_08865E40(p);
        p->unk244 = 60.0f;
        p->unk254 = -2.75f;
        q->w20 = 0;
        q->w28 = 0;
        break;
    case 1:
        q->w24 = p->unk1F4;
        func_09AC8CF8(p, &q->w20);
        if (p->unk204 > p->unk2A0) {
            p->unk280 = 2;
            p->unk1D5++;
            func_09D28560_em21(p, 8.0f);
        }
        break;
    case 2:
        q->w24 = p->unk1F4;
        func_09AC8DE0(p, &q->w20);
        if (p->unk204 <= p->unk2A0) {
            p->unk1D5++;
            p->unk280 = 4;
            func_09D28560_em21(p, 8.0f);
        }
        break;
    case 3:
        if (func_09D288F0_em21(p, 1) == 1) {
            if (p->unk204 <= p->unk2A0) {
                p->unk280 = 4;
                p->unk204 = p->unk2A0;
                func_09D1E418_em21(p);
            } else {
                q->w24 = p->unk1F4;
                func_09AC8DE0(p, &q->w20);
                if (p->unk280 == 2) {
                    if (p->unk204 > p->unk2A0) {
                        p->unk280 = 2;
                    } else {
                        p->unk280 = 4;
                    }
                }
            }
        } else if (p->unk204 < p->unk2CC) {
            p->unk1D5++;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            p->vfunc_88(4, 0x10, 3);
        }
        break;
    case 4:
        if (p->unk6DB) {
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            p->vfunc_88(4, 0x10, 3);
        }
        break;
    }
}
