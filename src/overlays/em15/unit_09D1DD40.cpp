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
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern s32 func_09D1E738_em15(Unk089BBC84 *p, Vec *out);
extern void func_09AB9070(UnkObj_A *p, Vec *v);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AD10A0(UnkObj_A *, Vec *);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_08865E40(UnkObj_A *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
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

static inline s32 has_flag_200(Unk089BBC84 *p) {
    return ((s32)p->unk638 & 0x200) ? 1 : 0;
}

void func_09D1DD40_em15(Unk089BBC84 *p, u16 a1, u8 a2) {
    Unk089BBC84_790 *q = &p->unk790;
    u16 rec[4];
    f32 h;
    Vec pt;
    Vec pos;
    char *r;
    f32 dist;
    u16 d;

    p->unk4B0 = 1.0f;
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
        func_08865A9C(p, 0x20000);
        break;
    case 0x6:
    case 0x7:
    case 0x15:
        func_08865E40(p);
        p->unk240.z = 20.0f;
        p->unk414 =
            (s32)(vec_dist_from(&p->unk5D0, &p->unk200) / p->unk240.z) * 3;
        break;
    case 0xD:
        p->vfunc_48();
        /* fall through */
    case 0x8:
        if (p->unk6DB && p->unk50A != 3) {
            p->vfunc_88(2, 1, 1);
            return;
        }
        break;
    case 0x9:
        if (p->unk6DB) {
            p->unk506 = 2;
            p->unk508 = 1;
            p->unk504 = 0;
            func_09AB9070(p, &p->unk5D0);
        }
        p->unk414 = 500;
        p->vfunc_48();
        break;
    case 0xB:
        if (p->unk6DB) {
            if (has_flag_200(p)) {
                p->unk506 = 2;
                p->unk508 = 3;
                p->unk504 = 0;
            }
            func_09AB9070(p, &p->unk5D0);
        }
        p->unk414 = 500;
        break;
    case 0xF:
        p->unk414 = 500;
        break;
    case 0x18:
    case 0x23:
        if (q->unk53 == 0 && p->unk6DB) {
            p->vfunc_88(0, 7, 1);
            return;
        }
        break;
    case 0x1C:
        func_08865A9C(p, 0x20000);
        func_09AD9860(p, 1000.0f, 500.0f, 2);
        break;
    case 0x1D:
    case 0x1E:
        q->unkA = 4;
        if (p->unk6DB) {
            p->unk504 = (u8)func_09D1E738_em15(p, &pt);
            p->unk506 = 2;
            p->unk508 = 2;
            func_09AB9070(p, &p->unk5D0);
            d = func_09AC8AF0(p, &p->unk200, &p->unk5D0) - p->unk1F4;
            if ((d >= 0 && d <= 0x2000) || (d >= 0xE000 && d < 0x10000)) {
                d = func_09AC8AF0(p, &p->unk200, &pt) - p->unk1F4;
                if (d >= 0x4000 && d <= 0xC000 && (u16)a1 == 0x1D) {
                    a1 = 0x1E;
                }
            } else {
                a1 = 0x1F;
            }
        } else {
            func_09AD10A0(p, &p->unk5D0);
        }
        break;
    case 0x21:
        if (p->unk6DB) {
            r = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            p->unk637 = 0;
            if (p->unk542 == 0xFF) {
                a1 = 0x22;
                break;
            }
            p->unk2F4 = r;
            func_09AB9FC8(p, p->unk542, &pos, 0);
            if (!(u8)func_09C400D0(D_09D1A060, (char *)&pos, &h, rec)) {
                a1 = 0x22;
                break;
            }
            dist = dist_xz(&p->unk200, &pos);
            if (q->unk4A == rec[1] || q->unk4A == 0 ||
                q->unk4A > 4 || dist <= 500.0f) {
                a1 = 0x22;
                break;
            }
            p->unk504 = (rec[1] - 1) & 3;
            switch (q->unk4A) {
            case 1:
                if (rec[1] == 3) {
                    p->unk504 = (rec[1] - 2) & 3;
                }
                break;
            case 2:
                if (rec[1] == 4) {
                    p->unk504 = (rec[1] - 2) & 3;
                }
                break;
            case 3:
                if (rec[1] == 1) {
                    p->unk504 = (rec[1] - 2) & 3;
                }
                break;
            case 4:
                if (rec[1] == 2) {
                    p->unk504 = (rec[1] - 2) & 3;
                }
                break;
            }
            p->unk506 = 2;
            p->unk508 = 2;
            func_09AB9070(p, &p->unk5D0);
            p->unk637 = 1;
            dist = dist_xz(&p->unk200, &p->unk5D0);
            p->unk76C = dist;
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
    func_09AC8690(p, 2, a1, a2);
}
}
