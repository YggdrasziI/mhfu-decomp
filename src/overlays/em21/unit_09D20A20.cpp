/* unit_09D20A20: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20A20_em21.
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
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1E460_em21(Unk09AC46B0 *, u8, u8);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28560_em21(Unk09AC46B0 *, f32);
extern u8 func_09D288F0_em21(Unk09AC46B0 *, u8);
extern void func_09D1E418_em21(Unk09AC46B0 *);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" void func_09D20A20_em21(Unk09AC46B0 *p) {
    Sub *q = (Sub *)(p->unk790);
    f32 t;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_08865E40(p);
        func_09AC5228(p, 0x77, 0, 0);
        p->unk244 = 130.0f;
        p->unk248 = 70.0f;
        p->unk254 = -4.0f;
        if (p->unk637) {
            t = p->unk76C / p->unk248;
            p->unk244 = (p->unk5D4 - p->unk204) / t - (p->unk254 * t) / 2.0f;
        }
        if (conv_id(p->unk29A) == 0x52) {
            if (p->unk244 > 100.0f) {
                p->unk244 = 100.0f;
            }
        }
        q->w20 = 0;
        q->w28 = 0;
        break;
    case 1:
        q->w24 = p->unk1F4;
        func_09AC8DE0(p, &q->w20);
        if (p->unk204 >= p->unk2A0) {
            if (p->unk280 == 4) {
                func_09D28560_em21(p, 8.0f);
            }
            p->unk280 = 2;
        }
        if (p->unk244 < 0.0f) {
            if (func_09D288F0_em21(p, 1) == 1) {
                if (p->unk204 < p->unk2A0) {
                    p->unk1D5++;
                    p->unk204 = p->unk2A0;
                    p->unk280 = 4;
                    p->unk244 = 0.0f;
                    p->unk254 = 0.0f;
                    func_09AC5228(p, 0x67, 10, 0);
                    p->unk76C = 1000.0f;
                    p->unk414 = 60;
                    p->unk258 = (p->unk76C - (f32)p->unk414 * p->unk248) / (f32)(p->unk414 * p->unk414 / 2);
                    func_09D28560_em21(p, 8.0f);
                }
            } else if (p->unk204 < p->unk2CC) {
                p->unk1D5 = 0x63;
                p->unk204 = p->unk2CC;
                p->vfunc_88(0, 4, 4);
            }
        }
        break;
    case 2:
        q->w24 = p->unk1F4;
        func_09AC8DE0(p, &q->w20);
        p->unk76C -= p->unk248;
        if (p->unk76C <= 0.0f || p->unk248 <= 0.0f) {
            p->unk1D5++;
            func_09D1E418_em21(p);
        }
        break;
    case 0x63:
        if (p->unk6DB) {
            p->unk204 = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    }
}
