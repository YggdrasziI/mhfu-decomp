/* unit_09A77750: 0x09A77750-0x09A77AD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A77750_game_task.
 */
#include "unk_objects.h"

/* func_09A77750_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_08A62D8C;

extern s32 func_08866284(UnkObj_A *);
extern void func_08885494(s32, s32, s32, s32, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_088D8DA4(char *, u8, u8 *, s8, s8);
extern void func_09A75930_game_task(char *p, s32 id, s32 a2, s32 a3);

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

void func_09A77750_game_task(char *s, u8 mode) {
    s32 i;
    u8 b;
    u8 t;

    if (mode == 0x17 || mode == 0x13) {
        if (*(u8 *)(s + 0x15D6) == 1) {
            if (*(f32 *)(s + 0x15F0) <= 100.0f) {
                if (dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x15E0)) <= 50.0f) {
                    *(u8 *)(s + 0x15D6) = 0;
                    mode = 0x12;
                }
            }
        } else {
            *(u8 *)(s + 0x15D6) = 1;
        }
        *(f32 *)(s + 0x15E0) = *(f32 *)(s + 0x200);
        *(f32 *)(s + 0x15E4) = *(f32 *)(s + 0x204);
        *(f32 *)(s + 0x15E8) = *(f32 *)(s + 0x208);
        *(f32 *)(s + 0x15EC) = *(f32 *)(s + 0x20C);
    } else if (mode == 0x11) {
        if (*(u8 *)(s + 0x15D6) == 1) {
            *(f32 *)(s + 0x15F0) = dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x15E0));
            *(f32 *)(s + 0x15E0) = *(f32 *)(s + 0x200);
            *(f32 *)(s + 0x15E4) = *(f32 *)(s + 0x204);
            *(f32 *)(s + 0x15E8) = *(f32 *)(s + 0x208);
            *(f32 *)(s + 0x15EC) = *(f32 *)(s + 0x20C);
        }
    } else {
        *(u8 *)(s + 0x15D6) = 0;
    }

    t = *(u8 *)(s + 0x299);
    if (t == 3 || t == 4 || t == 5 || t == 6 || t == 7 || t == 9) {
        func_08885494(D_08A62D8C, 1, func_08866284((UnkObj_A *)s), 0, 0);
    }
    *(u8 *)(s + 0x299) = mode;
    if (*(u8 *)(s + 0x299) == 0x11) {
        if (*(u16 *)(s + 0x324) != 0x3E9) {
            func_09A75930_game_task(s, 0x3E9, 10, 0);
        }
    }
    *(u8 *)(s + 0x298) = 0;
    *(u8 *)(s + 0x280) = 0;
    *(u8 *)(s + 0x120C) = 0;
    *(s16 *)(s + 0x468) = 0;
    *(s16 *)(s + 0x15FE) = 0;
    *(s16 *)(s + 0x35E) = 0;
    *(s16 *)(s + 0x2BA) = 0;
    func_08865A9C((UnkObj_A *)s, 0x20000);
    *(u8 *)(s + 0x15F4) = 0;
    if ((s32)((*(u32 *)(s + 0x111C) & 0x400) != 0) != 1 || mode != 0x16) {
        *(u8 *)(s + 0x13C9) = 1;
        *(u8 *)(s + 0x276) = 0;
        *(u8 *)(s + 0x13CA) = 1;
        *(u32 *)(s + 0x111C) &= ~0x200;
        *(u32 *)(s + 0x111C) &= ~0x400;
        *(u8 *)(s + 0x13CB) = 1;
    }
    *(u8 *)(s + 0x15CE) = 0;
    func_08865A9C((UnkObj_A *)s, 0x10000);
    b = 0;
    func_088D8DA4(s, 0, &b, 0, 0);
    for (i = 0; i < 20; i++) {
        *(s32 *)(s + 0x1364 + i * 4) = 0;
    }
    *(s16 *)(s + 0x15FC) = 0;
    *(s32 *)(s + 0x240) = 0;
    *(s32 *)(s + 0x244) = 0;
    *(s32 *)(s + 0x248) = 0;
    *(s32 *)(s + 0x250) = 0;
    *(f32 *)(s + 0x254) = -5.0f;
    *(s32 *)(s + 0x258) = 0;
    if (mode == 0x1D) {
        *(u8 *)(s + 0x1210) = 0;
    } else if (mode == 0x19) {
        *(u8 *)(s + 0x120E) = 0;
    } else if (mode == 0x1A) {
        *(u8 *)(s + 0x120E) = 0;
    } else if (mode == 0x1B) {
        *(u8 *)(s + 0x120F) = 0;
    } else if (mode == 0x1C) {
        *(u8 *)(s + 0x120F) = 0;
    }
}
