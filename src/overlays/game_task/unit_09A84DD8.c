/* unit_09A84DD8: 0x09A84DD8-0x09A850C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A84DD8_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09A84DD8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Rec {
    f32 x;
    f32 y;
    f32 z;
    char pad_0C[0x6];
    u16 n;
    char pad_14[0x4];
} Rec;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern Rec *func_08869570(Unk08A62C7C *a, u16 b);
extern s32 func_09AB1420_game_task(Unk09C121B0 *, s32, s32, char *);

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

static inline f32 dist3(Vec *b, Vec *a) {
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

static inline void vec_mul(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void dist3p(Vec *b, Vec *a, f32 *pr) {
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

static inline f32 dist3r(Vec *b, Vec *a) {
    f32 r;
    dist3p(b, a, &r);
    return r;
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

Rec *func_09A84DD8_game_task(UnkObj_A *self) {
    f32 best_d;
    Rec *best;
    Rec *r;
    u8 hit;
    s32 i;
    UnkObj_A *e;
    Vec pos;
    char buf[0x20] __attribute__((aligned(16)));
    Vec t;
    Vec a, b;
    f32 dd;

    best_d = 1000.0f;
    best = 0;
    if (func_0884FA5C(D_089CC438, 1) == 0) {
        r = func_08869570(D_08A62C7C, self->unk29A);
        if (r != 0) {
            while (r->x != -1.0f) {
                if (r->n > 0) {
                    vec_set(&pos, r->x, r->y, r->z, 1.0f);
                    vec_copy((Vec *)&self->unk200, &a);
                    vec_copy(&pos, &b);
                    a.y = 0.0f;
                    b.y = 0.0f;
                    dd = dist3(&b, &a);
                    if (dd <= best_d && self->unk204 >= r->y - 600.0f &&
                        self->unk204 <= 600.0f + r->y) {
                        hit = 0;
                        for (i = 0; i < 20; i++) {
                            e = (UnkObj_A *)get_entry(D_09C121B0_game_task, i);
                            if (e != 0) {
                                if ((s32)(e->unk1E8 == 0x1D) == 1 &&
                                    (s32)(self->unk29A == e->unk29A) == 1) {
                                    func_09AB1420_game_task(D_09C121B0_game_task, e->unk1E8, 1, buf);
                                    vec_mul((Vec *)&e->unk220, (Vec *)buf, &t);
                                    vec_add(&t, (Vec *)&e->unk200, &t);
                                    {
                                        f32 rad = *(f32 *)(buf + 0x10) * e->unk220;
                                        if (dist3r(&pos, &t) <= rad) {
                                            hit = 1;
                                        }
                                    }
                                }
                            }
                        }
                        if (hit == 0) {
                            best_d = dd;
                            best = r;
                        }
                    }
                }
                r++;
            }
        }
    }
    return best;
}
