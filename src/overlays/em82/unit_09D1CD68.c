/* func_09D1CD68_em82 (em82.ovl, ULES01213) */
#include "unk_player.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_09AD9508(UnkObj_A *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8(UnkObj_A *, u8, Vec *, s32);
extern void func_09D25AE8_em82(Unk09AC46B0 *);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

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

void func_09D1CD68_em82(Unk09AC46B0 *s, s32 a1, u8 a2) {
    char *w;
    UnkObj_A *p;
    Vec v;
    f32 d;

    s->unk4B0 = 1.0f;
    w = s->unk790;
    switch ((u16)a1) {
    case 41: case 42: case 43: case 44: case 45: case 46: case 47:
    case 50: case 51: case 52: case 53: case 54: case 55: case 56:
    case 57: case 58: case 59: case 60: case 61: case 62:
        func_09AD9508((UnkObj_A *)s);
        break;
    case 7:
        *(u8 *)(w + 0x39) = 0;
        func_09AD9508((UnkObj_A *)s);
        break;
    case 8: case 14: case 20: case 26:
        *(u8 *)(w + 0x39) = 1;
        func_09AD9508((UnkObj_A *)s);
        break;
    case 9: case 15: case 21: case 27:
        *(u8 *)(w + 0x39) = 2;
        func_09AD9508((UnkObj_A *)s);
        break;
    case 10: case 16: case 22: case 28:
        *(u8 *)(w + 0x39) = 3;
        func_09AD9508((UnkObj_A *)s);
        break;
    case 11: case 17: case 23: case 29:
        *(u8 *)(w + 0x39) = 3;
        break;
    case 12: case 18: case 24: case 30:
        *(u8 *)(w + 0x39) = 2;
        break;
    case 13: case 19: case 25: case 31:
        *(u8 *)(w + 0x39) = 1;
        break;
    case 2:
        func_09AD9508((UnkObj_A *)s);
        p = func_088DCEBC(D_09A4F0C4, s->unk542);
        if (p == 0) {
            *(s32 *)&s->unk76C = 0x451C4000;
            break;
        }
        *(char **)&s->unk2F4 = (char *)p;
        func_09AB9FC8((UnkObj_A *)s, s->unk542, &v, 0);
        vec_set((Vec *)&s->unk5D0, v.x, v.y, v.z, 1.0f);
        d = dist_xz((Vec *)&s->unk200, (Vec *)&s->unk5D0);
        s->unk76C = d;
        if (d > 5000.0f) {
            s->unk76C = 5000.0f;
        } else if (d < 2500.0f) {
            s->unk76C = 2500.0f;
        }
        break;
    case 4: case 5:
        if (s->unk6DB != 0) {
            func_09D25AE8_em82(s);
            s->unk414 = 1.5f * dist_xz((Vec *)&s->unk200, (Vec *)&s->unk5D0) / 50.0f;
        }
        break;
    }
    /* Dead inlined copy: reserves the 0x20 bytes at sp+0x10..0x2F of the original frame. */
    if (0) { d = dist_xz((Vec *)&s->unk200, (Vec *)&s->unk5D0); }
    func_09AC8690((UnkObj_A *)s, 3, a1, a2);
}
