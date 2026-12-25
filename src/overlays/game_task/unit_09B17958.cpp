/* unit_09B17958: 0x09B17958-0x09B17AE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17958_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B17958_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state handler on the byte at +0x1D5 (meaning is a hypothesis).
 * VObj is a placeholder class; fields are read at raw offsets.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define H(p, o) (*(s16 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))

extern "C" {
extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(Unk09AC46B0 *, u16, u8);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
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

extern "C" void func_09B17958_game_task(Unk09AC46B0 *s) {
    Vec v;
    Unk089BC950_790 *p = (Unk089BC950_790 *)s->unk790;

    switch (s->unk1D5) {
    case 0:
        s->unk1D5 += 1;
        s->unk280 = 0;
        s->unk410 &= ~2;
        func_09AC5228_game_task(s, 2, 0, 0);
        F((char *)p, 0x5C) = s->unk200;
        F((char *)p, 0x60) = s->unk208;
        H((char *)p, 0x64) = 0;
        break;
    case 1:
        H((char *)p, 0x64) += 1;
        if (func_09AD9A10_game_task(s, 0x40, 0) == 1) {
            if (s->unk6DB != 0) {
                v.x = F((char *)p, 0x5C);
                v.y = s->unk204;
                v.z = F((char *)p, 0x60);
                if (dist_xz((Vec *)((char *)s + 0x200), &v) < 100.0f && H((char *)p, 0x64) > 0x3C) {
                    s->vfunc_88(2, 0, 4);
                } else {
                    func_09B16F60_game_task(s, 0, 0);
                }
            } else {
                func_09B16F60_game_task(s, 0, 0);
            }
        }
        break;
    }
}
