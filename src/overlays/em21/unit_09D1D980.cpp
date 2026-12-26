/* func_09D1D980_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09ACC3A0(Unk09AC46B0 *p);
extern void func_09ACC480(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC640(Unk09AC46B0 *p);
extern u8 func_09D288F0_em21(Unk089BB990 *p, u8 a);
extern u8 func_09D1DE90_em21(Unk089BB990 *p, Vec *out);
extern void func_09AB9070(Unk09AC46B0 *p, char *v);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AD10A0(Unk09AC46B0 *, char *);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);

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

void func_09D1D980_em21(Unk089BB990 *p, u16 a1, u8 a2) {
    Unk089BB990_790 *q = &p->unk790;
    Vec pt;
    u16 d;

    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0xE:
        q->unk7A = 0;
        func_09AD9860(p, 1000.0f, 0.0f, 2);
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x7:
    case 0x8:
    case 0x9:
    case 0xC:
    case 0xD:
    case 0xF:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x19:
        switch ((u16)a1) {
        case 0x13:
            func_09ACC3A0(p);
            break;
        case 0x14:
            func_09ACC480(p);
            break;
        case 0x15:
            func_09ACC7B8(p);
            break;
        case 0x18:
            func_09ACC558(p);
            break;
        case 0x19:
            func_09ACC640(p);
            break;
        }
        if (p->unk6DB && func_09D288F0_em21(p, 0) == 0) {
            p->vfunc_88(0, 1, 1);
            return;
        }
        break;
    case 0x4:
    case 0x5:
        if (p->unk6DB && func_09D288F0_em21(p, 0) == 0) {
            p->vfunc_88(0, 1, 1);
            return;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 0x6:
        if (p->unk6DB && func_09D288F0_em21(p, 0) == 0) {
            p->vfunc_88(0, 1, 1);
            return;
        }
        a1 = 8;
        break;
    case 0xA:
    case 0xB:
        if (p->unk6DB && func_09D288F0_em21(p, 0) == 0) {
            p->vfunc_88(0, 1, 1);
            return;
        }
        q->unk7 = 4;
        if (p->unk6DB) {
            p->unk504 = func_09D1DE90_em21(p, &pt);
            p->unk506 = 2;
            p->unk508 = 2;
            func_09AB9070(p, (char *)&p->unk5D0);
            d = func_09AC8AF0(p, (char *)&p->unk200, (char *)&p->unk5D0) - p->unk1F4;
            if ((d >= 0 && d <= 0x2000) || (d >= 0xE000 && d < 0x10000)) {
                d = func_09AC8AF0(p, (char *)&p->unk200, (char *)&pt) - p->unk1F4;
                if (d >= 0x4000 && d <= 0xC000 && (u16)a1 == 0xA) {
                    a1 = 0xB;
                }
                p->unk414 =
                    (s32)(1.5f * (dist_xz(&p->unk200, &p->unk5D0) / 0.5f) / 50.0f);
            } else {
                a1 = 9;
            }
        } else {
            func_09AD10A0(p, (char *)&p->unk5D0);
        }
        break;
    case 0x10:
    case 0x17:
    case 0x1A:
    case 0x1B:
        break;
    default:
        return;
    }
    func_09AC8690(p, 2, a1, a2);
}
}
