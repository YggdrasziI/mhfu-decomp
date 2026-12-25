/* unit_09C3DE10: 0x09C3DE10-0x09C3E040, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3DE10_game_sub.
 */
#include "unk_ground.h"

/* func_09C3DE10_game_sub (game_sub.ovl, ULES01213): walks the grid cells
 * of a range, tests the segment against each unvisited triangle and keeps
 * the last hit point (VFPU code in asm blocks). Names are hypotheses read
 * from the code.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct TriV {
    Vec v[3];
    Vec n;
} TriV;

typedef struct PackedTri {
    u8 b0;
    u8 b1;
    u16 h2;
    f32 v[3][3];
    f32 n[3];
} PackedTri;

extern u8 func_09C41460_game_sub(Unk09D1A060 *p, void *v, Vec *w, f32 f);
extern PackedTri **func_09C416B8_game_sub(Unk09D1A060 *p, s32 x, s32 y);
extern u8 func_09C3B6C0_game_sub(Unk09D1A060 *o, PackedTri *e);
extern void func_09C3B6F8_game_sub(Unk09D1A060 *o, PackedTri *e);
extern s32 func_09C3BD98_game_sub(Unk09D1A060 *obj, Vec *p0, Vec *p1, Vec *n, Vec *pt, Vec *out);
extern s32 func_09C3BEF0_game_sub(Unk09D1A060 *obj, Vec *p, Vec *tri);

static inline void vec_copy(Vec *src, Vec *dst) {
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

s32 func_09C3DE10_game_sub(Unk09D1A060 *o, void *seg, Vec *start, Vec *out) {
    s32 x;
    s32 y;
    s32 hit;
    PackedTri **list;
    PackedTri *e;
    Vec res;
    TriV tri;

    if (func_09C41460_game_sub(o, seg, start, 0.0f) == 0) {
        return 0;
    }
    vec_copy(start, out);
    o->unk254 = 0;
    hit = 0;
    for (x = o->unk8D0; x <= o->unk8D2; x++) {
        for (y = o->unk8D1; y <= o->unk8D3; y++) {
            list = func_09C416B8_game_sub(o, x, y);
            for (e = *list; (u32)e != 0xFFFFFFFF; e = *++list) {
                if (func_09C3B6C0_game_sub(o, e) == 1) {
                    continue;
                }
                vec3_load(e->v[0], &tri.v[0]);
                tri.v[0].w = 1.0f;
                vec3_load(e->v[1], &tri.v[1]);
                tri.v[1].w = 1.0f;
                vec3_load(e->v[2], &tri.v[2]);
                tri.v[2].w = 1.0f;
                vec3_load(e->n, &tri.n);
                tri.n.w = 0.0f;
                if (func_09C3BD98_game_sub(o, out, seg, &tri.n, &tri.v[0], &res)) {
                    if (func_09C3BEF0_game_sub(o, &res, &tri.v[0])) {
                        hit = 1;
                        vec_copy(&res, out);
                    }
                }
                func_09C3B6F8_game_sub(o, e);
            }
        }
    }
    return hit != 0;
}
