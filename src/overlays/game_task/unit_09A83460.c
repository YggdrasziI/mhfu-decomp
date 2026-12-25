/* unit_09A83460: 0x09A83460-0x09A83870, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A83460_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09A83460_game_task (game_task.ovl, ULES01213) */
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

extern Unk09C121B0 *D_09C121B0_game_task;

extern u8 func_09A83C78_game_task(Unk09A652A0 *, UnkObj_A *);
extern char *func_09A84AF0_game_task(Unk09A652A0 *, Unk09A652A0 *);
extern void func_09A84CE0_game_task(char *, UnkObj_A *, char *, Vec *);
extern u8 func_09A87428_game_task(char *, UnkObj_A *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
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

char *func_09A83460_game_task(Unk09A652A0 *self, u32 a0, u32 b, s32 c) {
    u32 a;
    char *best;
    Vec v;
    s32 i;
    s32 m;
    f32 d;
    u8 found;
    char *e;
    s32 j;
    char *r;
    u8 k;

    a = a0;
    best = 0;
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if ((s32)((*(u32 *)(e + 0x638) & 4) != 0) != 0) {
            continue;
        }
        if (func_09A83C78_game_task((Unk09A652A0 *)(char *)self, (UnkObj_A *)e) == 1) {
            continue;
        }
        found = 0;
        for (j = 0; j < 20; j++) {
            if (e == *(char **)((char *)self + 0x1364 + j * 4)) {
                found = 1;
            }
        }
        if (found == 1) {
            continue;
        }
        if (c == 0) {
            for (m = 0; m < 20; m++) {
                if (e == *(char **)((char *)self + 0x12C4 + m * 8)) {
                    break;
                }
            }
            if (m < 20 && *(u8 *)((char *)self + 0x12C8 + m * 8) == 1) {
                continue;
            }
        }
        r = func_09A84AF0_game_task((Unk09A652A0 *)(char *)self, (Unk09A652A0 *)e);
        if (r == 0) {
            continue;
        }
        func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, r, &v);
        d = dist_xz((Vec *)((char *)self + 0x200), &v) - *(f32 *)(r + 0xC) * *(f32 *)(e + 0x220);
        k = func_09A87428_game_task((char *)self, (UnkObj_A *)e);
        if (k == 1) {
            if (d < (f32)a) {
                best = e;
                a = (u32)d;
            }
        } else if (*(u8 *)(e + 0x280) == 2) {
            if (d < (f32)b &&
                v.y - *(f32 *)(r + 0xC) * *(f32 *)(e + 0x220) < 300.0f + self->unk204 &&
                d < (f32)a) {
                best = e;
                a = (u32)d;
            }
        } else if (*(u8 *)(e + 0x280) != 4) {
            if (d < (f32)a) {
                best = e;
                a = (u32)d;
            }
        }
    }
    return best;
}
