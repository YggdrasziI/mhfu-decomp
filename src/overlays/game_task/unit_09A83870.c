/* unit_09A83870: 0x09A83870-0x09A83C78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A83870_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_09A84CE0_game_task(char *, UnkObj_A *, char *, Vec *);
extern u8 func_09A87428_game_task(char *, UnkObj_A *);
extern u8 func_09A83E58_game_task(Unk09A652A0 *, UnkObj_A *);
extern char *func_09A84AF0_game_task(Unk09A652A0 *, Unk09A652A0 *);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline f32 xz_dist(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    f32 d;
    vec_copy(p, &a);
    vec_copy(q, &b);
    a.y = 0.0f;
    b.y = 0.0f;
    dist3(&b, &a, &d);
    return d;
}

char *func_09A83870_game_task(Unk09A652A0 *self, u32 best0, u32 lim, s32 flag) {
    u32 best;
    char *res;
    s32 i;
    char *e;
    s32 j;
    s32 k;
    char *r;
    f32 d;
    Vec v;

    best = best0;
    res = 0;
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if ((s32)((*(u32 *)(e + 0x638) & 4) != 0) != 1) {
            continue;
        }
        if (func_09A83E58_game_task((Unk09A652A0 *)(char *)self, (UnkObj_A *)e) == 1) {
            continue;
        }
        for (j = 0; j < 20; j++) {
            if (e == *(char **)((char *)self + 0x1364 + j * 4)) {
                break;
            }
        }
        if (j < 20) {
            continue;
        }
        if (flag == 0) {
            for (k = 0; k < 20; k++) {
                if (e == *(char **)((char *)self + 0x12C4 + k * 8)) {
                    break;
                }
            }
            if (k < 20 && *(u8 *)((char *)self + 0x12C8 + k * 8) == 1) {
                continue;
            }
        }
        r = func_09A84AF0_game_task((Unk09A652A0 *)(char *)self, (Unk09A652A0 *)e);
        if (r == 0) {
            continue;
        }
        func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, r, &v);
        d = xz_dist((Vec *)((char *)self + 0x200), &v) - *(f32 *)(r + 0xC) * *(f32 *)(e + 0x220);
        if (func_09A87428_game_task((char *)self, (UnkObj_A *)e) == 1) {
            if (d < (f32)best) {
                res = e;
                best = (u32)d;
            }
        } else if (*(u8 *)(e + 0x280) == 2) {
            if (d < (f32)lim &&
                v.y - *(f32 *)(r + 0xC) * *(f32 *)(e + 0x220) < 300.0f + self->unk204 &&
                d < (f32)best) {
                res = e;
                best = (u32)d;
            }
        } else if (*(u8 *)(e + 0x280) != 4) {
            if (d < (f32)best) {
                res = e;
                best = (u32)d;
            }
        }
    }
    return res;
}
