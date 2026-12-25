/* unit_09D1DD40: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD40_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_ground.h"
#include "unk_player.h"
#include "unk_game.h"

/* Action request filter; close relative of func_09D1DD58_em83
 * (src/overlays/em83/unit_09D1DD58.cpp). */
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
extern s32 func_09D1E738_em15(char *p, Vec *out);
extern void func_09AB9070(UnkObj_A *p, char *v);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AD10A0(UnkObj_A *, char *);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_08865E40(UnkObj_A *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8(UnkObj_A *, u8, Vec *, s32);
extern s32 func_09C400D0(Unk09D1A060 *a0, char *pos, f32 *out, void *rec);
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09D1A060 *D_09D1A060;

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

/* vec_dist with the operands swapped in the parameter list (load order). */
static inline void dist_to(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}
static inline f32 vec_dist_from(Vec *b, Vec *a) {
    f32 r;
    dist_to(b, a, &r);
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

static inline s32 has_flag_200(char *p) {
    return (*(s32 *)(p + 0x638) & 0x200) ? 1 : 0;
}

void func_09D1DD40_em15(char *p, s32 a1, u8 a2) {
    Unk089BBC84_790 *q = (Unk089BBC84_790 *)((char *)p + 0x790);
    u16 rec[4];
    f32 h;
    Vec pt;
    Vec pos;
    char *r;
    f32 dist;
    u16 d;

    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x4:
    case 0x5:
    case 0xA:
    case 0xC:
    case 0xE:
    case 0x10:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1A:
    case 0x20:
        func_08865A9C((UnkObj_A *)p, 0x20000);
        break;
    case 0x6:
    case 0x7:
    case 0x15:
        func_08865E40((UnkObj_A *)p);
        *(f32 *)(p + 0x248) = 20.0f;
        *(s32 *)(p + 0x414) =
            (s32)(vec_dist_from((Vec *)(p + 0x5D0), (Vec *)(p + 0x200)) / *(f32 *)(p + 0x248)) * 3;
        break;
    case 0xD:
        ((Obj *)p)->vfunc_48();
        /* fall through */
    case 0x8:
        if (*(u8 *)(p + 0x6DB) && *(u16 *)(p + 0x50A) != 3) {
            ((Obj *)p)->vfunc_88(2, 1, 1);
            return;
        }
        break;
    case 0x9:
        if (*(u8 *)(p + 0x6DB)) {
            *(u16 *)(p + 0x506) = 2;
            *(u16 *)(p + 0x508) = 1;
            *(u16 *)(p + 0x504) = 0;
            func_09AB9070((UnkObj_A *)p, p + 0x5D0);
        }
        *(s32 *)(p + 0x414) = 500;
        ((Obj *)p)->vfunc_48();
        break;
    case 0xB:
        if (*(u8 *)(p + 0x6DB)) {
            if (has_flag_200(p)) {
                *(u16 *)(p + 0x506) = 2;
                *(u16 *)(p + 0x508) = 3;
                *(u16 *)(p + 0x504) = 0;
            }
            func_09AB9070((UnkObj_A *)p, p + 0x5D0);
        }
        *(s32 *)(p + 0x414) = 500;
        break;
    case 0xF:
        *(s32 *)(p + 0x414) = 500;
        break;
    case 0x18:
    case 0x23:
        if (q->unk53 == 0 && *(u8 *)(p + 0x6DB)) {
            ((Obj *)p)->vfunc_88(0, 7, 1);
            return;
        }
        break;
    case 0x1C:
        func_08865A9C((UnkObj_A *)p, 0x20000);
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 2);
        break;
    case 0x1D:
    case 0x1E:
        q->unkA = 4;
        if (*(u8 *)(p + 0x6DB)) {
            *(u16 *)(p + 0x504) = (u8)func_09D1E738_em15(p, &pt);
            *(u16 *)(p + 0x506) = 2;
            *(u16 *)(p + 0x508) = 2;
            func_09AB9070((UnkObj_A *)p, p + 0x5D0);
            d = func_09AC8AF0((UnkObj_A *)p, p + 0x200, p + 0x5D0) - *(s32 *)(p + 0x1F4);
            if ((d >= 0 && d <= 0x2000) || (d >= 0xE000 && d < 0x10000)) {
                d = func_09AC8AF0((UnkObj_A *)p, p + 0x200, (char *)&pt) - *(s32 *)(p + 0x1F4);
                if (d >= 0x4000 && d <= 0xC000 && (u16)a1 == 0x1D) {
                    a1 = 0x1E;
                }
            } else {
                a1 = 0x1F;
            }
        } else {
            func_09AD10A0((UnkObj_A *)p, p + 0x5D0);
        }
        break;
    case 0x21:
        if (*(u8 *)(p + 0x6DB)) {
            r = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            *(u8 *)(p + 0x637) = 0;
            if (*(u8 *)(p + 0x542) == 0xFF) {
                a1 = 0x22;
                break;
            }
            *(char **)(p + 0x2F4) = r;
            func_09AB9FC8((UnkObj_A *)p, *(u8 *)(p + 0x542), &pos, 0);
            if (!(u8)func_09C400D0(D_09D1A060, (char *)&pos, &h, rec)) {
                a1 = 0x22;
                break;
            }
            dist = dist_xz((Vec *)(p + 0x200), &pos);
            if (q->unk4A == rec[1] || q->unk4A == 0 ||
                q->unk4A > 4 || dist <= 500.0f) {
                a1 = 0x22;
                break;
            }
            *(u16 *)(p + 0x504) = (rec[1] - 1) & 3;
            switch (q->unk4A) {
            case 1:
                if (rec[1] == 3) {
                    *(u16 *)(p + 0x504) = (rec[1] - 2) & 3;
                }
                break;
            case 2:
                if (rec[1] == 4) {
                    *(u16 *)(p + 0x504) = (rec[1] - 2) & 3;
                }
                break;
            case 3:
                if (rec[1] == 1) {
                    *(u16 *)(p + 0x504) = (rec[1] - 2) & 3;
                }
                break;
            case 4:
                if (rec[1] == 2) {
                    *(u16 *)(p + 0x504) = (rec[1] - 2) & 3;
                }
                break;
            }
            *(u16 *)(p + 0x506) = 2;
            *(u16 *)(p + 0x508) = 2;
            func_09AB9070((UnkObj_A *)p, p + 0x5D0);
            *(u8 *)(p + 0x637) = 1;
            dist = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(f32 *)(p + 0x76C) = dist;
            if (dist <= 500.0f) {
                a1 = 0x22;
            }
        }
        break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x1B:
    case 0x1F:
    case 0x22:
        break;
    }
    func_09AC8690((UnkObj_A *)p, 2, a1, a2);
}
}
