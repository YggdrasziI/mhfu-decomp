/* unit_09C3E2D0: 0x09C3E2D0-0x09C3E594, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3E2D0_game_sub.
 */
#include "unk_game.h"

/* func_09C3E2D0_game_sub: segment against the triangles of the grid cells
 * of an area, keeps the last hit point (VFPU code in asm blocks). Names
 * are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ent {
    u16 unk0;
    u16 flags;
    f32 v[3][3];
    f32 n[3];
} Ent;

typedef struct Tri {
    Vec v[3];
    Vec n;
} Tri;

typedef struct Obj {
    char pad0[0x254];
    s32 count;
    char pad258[0x8D0 - 0x258];
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Obj;

extern Unk089CC438 *D_089CC438;

extern u8 func_09C3A458_game_sub(Obj *o, Vec *pos);
extern u8 func_09C41458_game_sub(Obj *o, Vec *v, Vec *a, f32 r);
extern Ent **func_09C41690_game_sub(Obj *o, s32 x, s32 y);
extern u8 func_09C3B6C0_game_sub(Obj *o, Ent *e);
extern s32 func_09C3BD98_game_sub(void *obj, Vec *p0, Vec *p1, Vec *n, Vec *pt, Vec *out);
extern s32 func_09C3BEF0_game_sub(void *obj, Vec *p, Vec *tri);
extern void func_09C3B6F8_game_sub(Obj *o, Ent *e);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec3_load(f32 *src, Vec *dst) {
    asm {
        lv.s S000, 0(src)
        lv.s S001, 4(src)
        lv.s S002, 8(src)
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
    }
}

s32 func_09C3E2D0_game_sub(Obj *o, Vec *a, Vec *b, Vec *out, u16 flags) {
    s32 found;
    s32 x;
    s32 y;
    Ent **list;
    s32 i;
    Ent *e;
    Vec hit;
    Tri tri;

    if (func_09C3A458_game_sub(o, a) == 0) {
        vec_copy(out, a);
        return 1;
    }
    if (func_09C3A458_game_sub(o, b) == 0) {
        vec_copy(out, b);
        return 1;
    }
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
        flags |= 0x4000;
    }
    func_09C41458_game_sub(o, a, b, 0.0f);
    vec_copy(out, b);
    o->count = 0;
    found = 0;
    for (x = o->x0; x <= o->x1; x++) {
        for (y = o->y0; y <= o->y1; y++) {
            list = func_09C41690_game_sub(o, x, y);
            for (i = 0; (u32)list[i] != 0xFFFFFFFF; i++) {
                e = list[i];
                if ((e->flags & flags) != 0) {
                    continue;
                }
                if (func_09C3B6C0_game_sub(o, e) == 1) {
                    continue;
                }
                vec3_load(e->v[0], &tri.v[0]);
                tri.v[0].w = 0.0f;
                vec3_load(e->v[1], &tri.v[1]);
                tri.v[1].w = 0.0f;
                vec3_load(e->v[2], &tri.v[2]);
                tri.v[2].w = 0.0f;
                vec3_load(e->n, &tri.n);
                tri.n.w = 0.0f;
                if (func_09C3BD98_game_sub(o, out, a, &tri.n, &tri.v[0], &hit) != 0) {
                    if (func_09C3BEF0_game_sub(o, &hit, &tri.v[0]) != 0) {
                        found = 1;
                        vec_copy(out, &hit);
                    }
                }
                func_09C3B6F8_game_sub(o, e);
            }
        }
    }
    return found != 0;
}
