/* unit_09C403C0: 0x09C403C0-0x09C411A4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C403C0_game_sub.
 */

/* func_09C403C0_game_sub (game_sub.ovl, ULES01213): walks the grid cells
 * crossed by the segment p-q, tests the planes listed in each cell against
 * the segment and keeps the hit nearest to p (VFPU code in asm blocks).
 * C++: virtual call 0x28 on (Store *)D_09A4F060->unk0. Names are hypotheses read from the
 * code. Optimized for speed; the -1 list end is compared as an unsigned
 * constant (kept in a saved register); the cell centre is computed inside
 * the vec_set arguments (evaluated right to left).
 */
#include "unk_stage.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Tri {
    Vec v[3];
    Vec n;
} Tri;

typedef struct Plane {
    u8 id;
    u8 pad01;
    u16 flags;
    f32 v0x, v0y, v0z;
    f32 v1x, v1y, v1z;
    f32 v2x, v2y, v2z;
    f32 nx, ny, nz;
} Plane;

typedef struct Grid {
    u32 w;
    u32 h;
} Grid;

typedef struct Attr {
    u8 lo : 5;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
    u8 pad[3];
} Attr;

typedef struct AttrTbl {
    char pad0[0xC];
    Attr *tbl;
} AttrTbl;

struct Store {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual AttrTbl *vfunc_28();
};

typedef struct Obj {
    char pad0[0x210];
    Grid *grid;
    char pad214[4];
    f32 sx;
    f32 sz;
} Obj;

typedef struct Actor {
    char pad0[0x1E8];
    u8 kind;
} Actor;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern u8 func_09C3A360_game_sub(void *, Vec *);
extern u8 func_09C3A458_game_sub(void *, Vec *);
extern Plane **func_09C3B670_game_sub(void *, Vec *);
extern Plane **func_09C3B620_game_sub(void *, Vec *);
extern s32 func_09C3BD98_game_sub(void *obj, Vec *p0, Vec *p1, Vec *n, Vec *pt, Vec *out);
extern s32 func_09C3BEF0_game_sub(void *obj, Vec *p, Vec *tri);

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

s32 func_09C403C0_game_sub(Obj *obj, Actor *act, Vec *p, Vec *q, Vec *out, u16 mask) {
    Plane *visited[10];
    Grid *g;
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
    Plane **list;
    Plane *e;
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
    Tri tri;
    Tri tri2;

    g = obj->grid;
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
    x0 = (s32)(p->x * obj->sx);
    z0 = (s32)(p->z * obj->sz);
    x1 = (s32)(q->x * obj->sx);
    z1 = (s32)(q->z * obj->sz);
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
    radius = sqrt_vfpu((f32)g->w * (f32)g->w + (f32)(g->h * g->h));
    radius = (f32)(g->h / 10) + ((f32)(g->w / 10) + radius);
    for (i = 0; i < nx; i++) {
        for (j = 0; j < nz; j++) {
            vec_set(&C, (f32)(g->w >> 1) + (f32)g->w * (f32)(x0 + i * sx), 0.0f,
                    (f32)(g->h >> 1) + (f32)g->h * (f32)(z0 + j * sz), 0.0f);
            if (D.x == 0.0f && D.z == 0.0f) {
                t = -D.x * (p->x - C.x) - D.z * (p->z - C.z);
            } else {
                t = (-D.x * (p->x - C.x) - D.z * (p->z - C.z)) / (D.x * D.x + D.z * D.z);
            }
            vec_set(&E, p->x + D.x * t, 0.0f, p->z + D.z * t, 1.0f);
            if (!(vec_dist(&C, &E) > radius)) {
                list = func_09C3B670_game_sub(obj, &C);
                if ((s32)list != -1) {
                    for (k = 0; (u32)list[k] != 0xFFFFFFFF; k++) {
                        e = list[k];
                        at = ((Store *)D_09A4F060->unk0)->vfunc_28()->tbl; at += e->id;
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
                        vec_set(&tri.n, e->nx, e->ny, e->nz, 0.0f);
                        vec_set(&tri.v[0], e->v0x, e->v0y, e->v0z, 0.0f);
                        vec_set(&tri.v[1], e->v1x, e->v1y, e->v1z, 0.0f);
                        vec_set(&tri.v[2], e->v2x, e->v2y, e->v2z, 0.0f);
                        if (func_09C3BD98_game_sub(obj, &Q, &P, &tri.n, &tri.v[0], &hit)) {
                            if (!func_09C3BEF0_game_sub(obj, &hit, &tri.v[0])) {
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
                if ((s32)list != -1) {
                    for (k = 0; (u32)list[k] != 0xFFFFFFFF; k++) {
                        e = list[k];
                        if (e->flags & mask) {
                            continue;
                        }
                        if (n != 0 && n > 0 && e == visited[0]) {
                            continue;
                        }
                        vec_set(&tri2.n, e->nx, e->ny, e->nz, 0.0f);
                        vec_set(&tri2.v[0], e->v0x, e->v0y, e->v0z, 0.0f);
                        vec_set(&tri2.v[1], e->v1x, e->v1y, e->v1z, 0.0f);
                        vec_set(&tri2.v[2], e->v2x, e->v2y, e->v2z, 0.0f);
                        if (func_09C3BD98_game_sub(obj, &Q, &P, &tri2.n, &tri2.v[0], &hit)) {
                            if (!func_09C3BEF0_game_sub(obj, &hit, &tri2.v[0])) {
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
