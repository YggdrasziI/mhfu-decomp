/* unit_09D1E2C8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E2C8_em15.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_08865A9C(UnkObj_A *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8(UnkObj_A *, u8, Vec *, s32);
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D1E2C8_em15(Unk089BBC84 *p, s32 a1, u8 a2);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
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

    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D1E2C8_em15(Unk089BBC84 *p, s32 a1, u8 a2) {
    Vec v;
    f32 d;

    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 2:
    case 10:
    case 15:
    case 16:
        if (p->unk542 == 0xFF) {
            *(s32 *)&p->unk76C = 0x451C4000; /* 2500.0f */
            break;
        }
        p->unk2F4 = (char *)func_088DCEBC(D_09A4F0C4, p->unk542);
        func_09AB9FC8(p, p->unk542, &v, 0);
        vec_set((Vec *)&p->unk5D0, v.x, v.y, v.z, 1.0f);
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76C = d;
        if (d > 5000.0f) {
            p->unk76C = 5000.0f;
        } else if (d < 2500.0f) {
            p->unk76C = 2500.0f;
        }
        break;
    case 11:
        func_08865A9C(p, 0x20000);
        func_09AD9860(p, 1000.0f, -1000.0f, 0);
        if (p->unk50A == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 300) / 2;
        } else {
            p->unk637 = 1;
            p->unk414 = (s32)p->unk76C / 7;
        }
        break;
    case 13:
        p->unk523 = 1;
        break;
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 12:
    case 14:
        break;
    }
    func_09AC8690(p, 3, a1, a2);
}
