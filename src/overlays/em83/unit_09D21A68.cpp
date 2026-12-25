/* unit_09D21A68: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21A68_em83.
 */
/* func_09D21A68_em83 (em83.ovl, ULES01213): jump attack state machine; close
 * relative of func_09D20EC0_em21 (src/overlays/em21/unit_09D20EC0.cpp). */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
extern "C" {
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_08865E40(Unk09AC46B0 *);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern s32 func_09D28EA0_em83(Unk09AC46B0 *, u8);
extern void func_09D28A78_em83(Unk09AC46B0 *, s32);
extern void func_09D1E8D0_em83(Unk09AC46B0 *, s32);
void func_09D21A68_em83(Unk09AC46B0 *o, u8 a1);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline void set_accel(Unk09AC46B0 *o, s32 n)
{
    o->unk414 = n;
    o->unk258 = (o->unk76C - (f32)o->unk414 * o->unk248) / (f32)(o->unk414 * o->unk414 / 2);
}

void func_09D21A68_em83(Unk09AC46B0 *o, u8 a1)
{
    Unk089BB4A4_790 *w;

    w = (Unk089BB4A4_790 *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 0, 0);
        func_09AC5228(o, 0x78, 0, 0);
        func_08865E40(o);
        switch (a1) {
        case 1:
            o->unk1F4 = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            break;
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk280 = 2;
            func_09AC5228(o, 0x77, 0, 0);
            o->unk254 = -4.0f;
            switch (a1) {
            default:
                o->unk244 = 50.0f;
                o->unk248 = 100.0f;
                break;
            case 1:
                o->unk244 = 60.0f * (-0.5f * o->unk254);
                o->unk248 = dist_xz((Vec *)&o->unk5D0, (Vec *)&o->unk200) / 60.0f;
                break;
            case 2:
                o->unk248 = 100.0f;
                o->unk244 = -(o->unk254 * (dist_xz((Vec *)&o->unk5D0, (Vec *)&o->unk200) / o->unk248)) / 2.0f;
                break;
            }
        }
        break;
    case 2:
        w->unk20 = 0;
        w->unk24 = o->unk1F4;
        w->unk28 = 0;
        func_09AC8DE0(o, &w->unk20);
        if (o->unk1D6 == 0 && o->unk204 <= o->unk2A0 + o->unk2A8 &&
            (u8)func_09D28EA0_em83(o, 0) == 1) {
            o->unk1D6++;
            func_09D28A78_em83(o, 0);
        }
        if (o->unk204 <= o->unk2A0) {
            o->unk280 = 4;
        }
        if (o->unk244 < 0.0f) {
            if ((a1 != 0 && (u8)func_09D28EA0_em83(o, 0) == 1) ||
                (a1 == 0 && (u8)func_09D28EA0_em83(o, 1) == 1)) {
                if (o->unk204 < o->unk2A0) {
                    o->unk1D5++;
                    o->unk204 = o->unk2A0;
                    o->unk280 = 4;
                    o->unk244 = 0.0f;
                    o->unk254 = 0.0f;
                    func_09AC5228(o, 0x67, 10, 0);
                    if (a1 != 1) {
                        o->unk76C = 1000.0f;
                    } else {
                        o->unk76C = 0.0f;
                    }
                    set_accel(o, 60);
                }
            } else if (o->unk204 < o->unk2CC) {
                o->unk1D5 = 0x63;
                o->unk204 = o->unk2CC;
                o->vfunc_88(1, 4, 4);
            }
        }
        break;
    case 3:
        w->unk24 = o->unk1F4;
        func_09AC8DE0(o, &w->unk20);
        o->unk76C -= o->unk248;
        if (o->unk76C <= 0.0f || o->unk248 <= 0.0f) {
            o->unk1D5++;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    case 0x63:
        if (o->unk6DB) {
            o->unk204 = o->unk2CC;
            o->vfunc_88(1, 4, 4);
        }
        break;
    }
}
