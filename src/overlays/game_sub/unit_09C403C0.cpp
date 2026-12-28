/* unit_09C403C0: 0x09C403C0-0x09C411A4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C403C0_game_sub.
 */

/* func_09C403C0_game_sub (game_sub.ovl, ULES01213): walks the grid cells
 * crossed by the segment p-q, tests the planes listed in each cell against
 * the segment and keeps the hit nearest to p (VFPU code in asm blocks).
 * C++: virtual call 0x28 on D_09A4F060->unk0. Names are hypotheses read from the
 * code. Optimized for speed; the -1 list end is compared as an unsigned
 * constant (kept in a saved register); the cell centre is computed inside
 * the vec_set arguments (evaluated right to left).
 */
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Attr {
    u8 lo : 5;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
    u8 pad[3];
} Attr;

typedef struct Actor {
    char pad0[0x1E8];
    u8 kind;
} Actor;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern u8 func_09C3A360_game_sub(Unk09D1A060 *, Vec *);
extern u8 func_09C3A458_game_sub(Unk09D1A060 *, Vec *);
extern Unk09C3B6F8_1 **func_09C3B670_game_sub(Unk09D1A060 *, Vec *);
extern Unk09C3B6F8_1 **func_09C3B620_game_sub(Unk09D1A060 *, Vec *);
extern s32 func_09C3BD98_game_sub(Unk09D1A060 *obj, Vec *p0, Vec *p1, Vec *n, Vec *pt, Vec *out);
extern s32 func_09C3BEF0_game_sub(Unk09D1A060 *obj, Vec *p, Vec *tri);

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(a, b, &r);
    return r;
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

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

s32 func_09C403C0_game_sub(Unk09D1A060 *obj, Actor *act, Vec *p, Vec *q, Vec *out, u16 mask) {
    Unk09C3B6F8_1 *visited[10];
    Unk09D1A060_210 *g;
    s32 found;
    s32 n;
    f32 best;
    f32 radius;
    s32 x0;
    s32 z0;
    s32 dx;
    s32 dz;
    s32 x1;
    s32 z1;
    s32 nx;
    s32 nz;
    s32 sx;
    s32 sz;
    s32 i;
    s32 j;
    s32 k;
    Unk09C3B6F8_1 **list;
    Unk09C3B6F8_1 *e;
    Attr *at;
    u8 skip;
    f32 t;
    f32 d;
    Vec hit;
    Vec P;
    Vec Q;
    Vec D;
    Vec C;
    Vec E;
    Unk09C3C100_0_10 tri;
    Unk09C3C100_0_10 tri2;

    g = obj->unk210;
    found = 0;
    best = vec_dist(p, q);
    if (func_09C3A360_game_sub(obj, p) == 0) {
        vec_set(out, p->x, p->y, p->z, 0.0f);
        return 1;
    }
    if (func_09C3A360_game_sub(obj, q) == 0) {
        vec_set(out, q->x, q->y, q->z, 0.0f);
        return 1;
    }
    if (func_09C3A458_game_sub(obj, p) == 0) {
        vec_set(out, p->x, p->y, p->z, 0.0f);
        return 1;
    }
    if (func_09C3A458_game_sub(obj, q) == 0) {
        vec_set(out, q->x, q->y, q->z, 0.0f);
        return 1;
    }
    x0 = (s32)(p->x * obj->unk218);
    z0 = (s32)(p->z * obj->unk21C);
    x1 = (s32)(q->x * obj->unk218);
    z1 = (s32)(q->z * obj->unk21C);
    dx = x1 - x0;
    dz = z1 - z0;
    if (dx < 0) {
        sx = -1;
        nx = 1 - dx;
    } else {
        nx = dx + 1;
        sx = 1;
    }
    if (dz < 0) {
        sz = -1;
        nz = 1 - dz;
    } else {
        nz = dz + 1;
        sz = 1;
    }
    vec_set(&P, p->x, p->y, p->z, 0.0f);
    vec_set(&Q, q->x, q->y, q->z, 0.0f);
    vec_set(&D, q->x - p->x, 0.0f, q->z - p->z, 0.0f);
    vec_normalize(&D, &D);
    if (D.x == -0.0f) {
        D.x = 0.0f;
    }
    if (D.z == -0.0f) {
        D.z = 0.0f;
    }
    n = 0;
    radius = sqrt_vfpu((f32)g->unk0 * (f32)g->unk0 + (f32)(g->unk4 * g->unk4));
    radius = (f32)(g->unk4 / 10) + ((f32)(g->unk0 / 10) + radius);
    for (i = 0; i < nx; i++) {
        for (j = 0; j < nz; j++) {
            vec_set(&C, (f32)(g->unk0 >> 1) + (f32)g->unk0 * (f32)(x0 + i * sx), 0.0f,
                    (f32)(g->unk4 >> 1) + (f32)g->unk4 * (f32)(z0 + j * sz), 0.0f);
            if (D.x == 0.0f && D.z == 0.0f) {
                t = -D.x * (p->x - C.x) - D.z * (p->z - C.z);
            } else {
                t = (-D.x * (p->x - C.x) - D.z * (p->z - C.z)) / (D.x * D.x + D.z * D.z);
            }
            vec_set(&E, p->x + D.x * t, 0.0f, p->z + D.z * t, 1.0f);
            if (!(vec_dist(&C, &E) > radius)) {
                list = func_09C3B670_game_sub(obj, &C);
                if (list != (Unk09C3B6F8_1 **)-1) {
                    for (k = 0; (u32)list[k] != 0xFFFFFFFF; k++) {
                        e = list[k];
                        at = (Attr *)D_09A4F060->unk0->vfunc_28()->unkC; at += e->unk0;
                        skip = at->b5;
                        if (act->kind == 8 || act->kind == 0x22 || act->kind == 0xE || act->kind == 0x1A) {
                            skip |= at->b7;
                        }
                        if (skip) {
                            continue;
                        }
                        if (n != 0 && n > 0 && e == visited[0]) {
                            continue;
                        }
                        vec_set(&tri.unk30, e->unk28, e->unk2C, e->unk30, 0.0f);
                        vec_set(&tri.unk0[0], e->unk4, e->unk8, e->unkC, 0.0f);
                        vec_set(&tri.unk0[1], e->unk10, e->unk14, e->unk18, 0.0f);
                        vec_set(&tri.unk0[2], e->unk1C, e->unk20, e->unk24, 0.0f);
                        if (func_09C3BD98_game_sub(obj, &Q, &P, &tri.unk30, &tri.unk0[0], &hit)) {
                            if (!func_09C3BEF0_game_sub(obj, &hit, &tri.unk0[0])) {
                                continue;
                            }
                            found = 1;
                            d = vec_dist(p, &hit);
                            if (best > d) {
                                best = d;
                                vec_set(out, hit.x, hit.y, hit.z, 0.0f);
                            }
                        }
                        if (n < 10) {
                            visited[n] = e;
                            n++;
                        }
                        if (found) {
                            return 1;
                        }
                    }
                }
                list = func_09C3B620_game_sub(obj, &C);
                if (list != (Unk09C3B6F8_1 **)-1) {
                    for (k = 0; (u32)list[k] != 0xFFFFFFFF; k++) {
                        e = list[k];
                        if (e->unk2 & mask) {
                            continue;
                        }
                        if (n != 0 && n > 0 && e == visited[0]) {
                            continue;
                        }
                        vec_set(&tri2.unk30, e->unk28, e->unk2C, e->unk30, 0.0f);
                        vec_set(&tri2.unk0[0], e->unk4, e->unk8, e->unkC, 0.0f);
                        vec_set(&tri2.unk0[1], e->unk10, e->unk14, e->unk18, 0.0f);
                        vec_set(&tri2.unk0[2], e->unk1C, e->unk20, e->unk24, 0.0f);
                        if (func_09C3BD98_game_sub(obj, &Q, &P, &tri2.unk30, &tri2.unk0[0], &hit)) {
                            if (!func_09C3BEF0_game_sub(obj, &hit, &tri2.unk0[0])) {
                                continue;
                            }
                            found = 1;
                            d = vec_dist(p, &hit);
                            if (best > d) {
                                best = d;
                                vec_set(out, hit.x, hit.y, hit.z, 0.0f);
                            }
                        }
                        if (n < 10) {
                            visited[n] = e;
                            n++;
                        }
                        if (found) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    vec_set(out, q->x, q->y, q->z, 0.0f);
    return 0;
}

}
