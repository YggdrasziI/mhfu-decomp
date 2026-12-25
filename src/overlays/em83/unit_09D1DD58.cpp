/* unit_09D1DD58: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD58_em83.
 */
#include "unk_objects.h"

/* func_09D1DD58_em83 (em83.ovl, ULES01213): action request filter; close
 * relative of func_09D1D980_em21 (src/overlays/em21/unit_09D1D980.cpp). */
#pragma optimize_for_size off
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {

extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09ACC3A0(UnkObj_A *p);
extern void func_09ACC480(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC640(UnkObj_A *p);
extern s32 func_09D28EA0_em83(Unk09AC46B0 *p, u8 a);
extern s32 func_09D1E308_em83(Unk09AC46B0 *p, Vec *out);
extern void func_09AB9070(UnkObj_A *p, char *v);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AD10A0(UnkObj_A *, char *);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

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

static inline s32 is_busy(Unk09AC46B0 *p) {
    return (p->unk410 & 0x40) ? 1 : 0;
}

void func_09D1DD58_em83(Unk09AC46B0 *p, s32 a1, u8 a2) {
    char *q = p->unk790;
    Vec pt;
    u16 d;

    p->unk4B0 = 1.0f;
    p->unk2A8 = 500.0f;
    switch ((u16)a1) {
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x7:
    case 0x8:
    case 0x9:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1C:
        switch ((u16)a1) {
        case 0x13:
            func_09ACC3A0((UnkObj_A *)p);
            break;
        case 0x14:
            func_09ACC480((UnkObj_A *)p);
            break;
        case 0x15:
            func_09ACC7B8((UnkObj_A *)p);
            break;
        case 0x18:
            func_09ACC558((UnkObj_A *)p);
            break;
        case 0x19:
            func_09ACC640((UnkObj_A *)p);
            break;
        }
        if (p->unk6DB && !(u8)func_09D28EA0_em83(p, 0)) {
            ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 1, 1);
            return;
        }
        break;
    case 0x4:
    case 0x5:
    case 0x1D:
        if (p->unk6DB && !(u8)func_09D28EA0_em83(p, 0)) {
            ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 1, 1);
            return;
        }
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 0);
        break;
    case 0x6:
        if (p->unk6DB && !(u8)func_09D28EA0_em83(p, 0)) {
            ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 1, 1);
            return;
        }
        a1 = 8;
        break;
    case 0xA:
    case 0xB:
        if (p->unk6DB && !(u8)func_09D28EA0_em83(p, 0)) {
            ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 1, 1);
            return;
        }
        *(u8 *)(q + 7) = 4;
        if (p->unk6DB) {
            p->unk504 = (u8)func_09D1E308_em83(p, &pt);
            p->unk506 = 2;
            p->unk508 = 2;
            func_09AB9070((UnkObj_A *)p, (char *)&p->unk5D0);
            d = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0) - p->unk1F4;
            if ((d >= 0 && d <= 0x2000) || (d >= 0xE000 && d < 0x10000)) {
                d = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&pt) - p->unk1F4;
                if (d >= 0x4000 && d <= 0xC000 && (u16)a1 == 0xA) {
                    a1 = 0xB;
                }
                p->unk414 =
                    (s32)(1.5f * (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) / 0.5f) / 50.0f);
            } else {
                a1 = 9;
            }
        } else {
            func_09AD10A0((UnkObj_A *)p, (char *)&p->unk5D0);
        }
        break;
    case 0x22:
        p->unk2A8 = 0.0f;
        p->unk638 |= 0x800;
        goto check;
    case 0x1F:
    case 0x20:
        p->unk2A8 = 1000.0f;
    check:
        if (p->unk6DB && !is_busy(p)) {
            ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 1, 1);
            return;
        }
        break;
    case 0x21:
        p->unk2A8 = 1000.0f;
        if (p->unk6DB && !is_busy(p)) {
            ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 1, 1);
            return;
        }
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 0);
        break;
    case 0x10:
    case 0x17:
    case 0x1A:
    case 0x1B:
    case 0x1E:
        break;
    case 0x11:
    case 0x12:
    default:
        return;
    }
    func_09AC8690((UnkObj_A *)p, 2, a1, a2);
}
}
