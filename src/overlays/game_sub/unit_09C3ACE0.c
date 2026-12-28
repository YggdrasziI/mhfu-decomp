/* unit_09C3ACE0: 0x09C3ACE0-0x09C3B064, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3ACE0_game_sub.
 */
#include "unk_ground.h"
#include "unk_vec.h"
#include "unk_types_game_sub.h"

/* func_09C3ACE0_game_sub (game_sub.ovl, ULES01213): swept sphere against
 * a triangle (VFPU code in asm blocks). Names are hypotheses read from
 * the code.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Edge {
    Vec a;
    Vec b;
} Edge;

extern void func_09C3C100_game_sub(Unk09C3C100_0 *dst, void *src);
extern s32 func_09C3BEF0_game_sub(Unk09D1A060 *obj, Vec *p, Vec *tri);
extern s32 func_09C3B068_game_sub(Unk09D1A060 *obj, Unk09C3ACE0_2 *s, Vec *edge, Vec *out);
extern s32 func_09C3B330_game_sub(Unk09D1A060 *obj, Unk09C3ACE0_2 *s, Vec *tri, Vec *out);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* dst = a - b */
static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_blend(Vec *dst, Vec *a, Vec *b, f32 sa, f32 sb) {
    f32 *pa = &sa;
    f32 *pb = &sb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.s S020, 0(pa)
        lv.s S021, 0(pb)
        vscl.t C100, C000, S020
        vscl.t C110, C010, S021
        vadd.t C000, C100, C110
        sv.q C000, 0(dst)
    }
}

static inline void dot3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    dot3(b, a, &r);
    return r;
}

s32 func_09C3ACE0_game_sub(Unk09D1A060 *obj, Vec *out, Unk09C3ACE0_2 *seg, void *src) {
    f32 t;
    f32 denom;
    Edge tmp;
    Vec d;
    Vec dir;
    Unk09C3C100_0 tri;
    Unk09C3ACE0_2 s;
    Edge e;
    Vec res;
    Unk09C3ACE0_2 *ps;

    func_09C3C100_game_sub(&tri, src);
    vec_sub(&tri.unk10.unk0[0], &seg->unk10, &d);
    if (vec_dot(&d, &tri.unk10.unk30) < 0.0f) {
        return 0;
    }
    ps = &s;
    vec_copy(&seg->unk0, &ps->unk0);
    vec_copy(&seg->unk10, &ps->unk10);
    ps->unk20 = seg->unk20;
    vec_sub(&ps->unk10, &ps->unk0, &dir);
    if (dir.x == 0.0f && dir.y == 0.0f && dir.z == 0.0f) {
        vec_add(&ps->unk10, &ps->unk0, &tri.unk10.unk30);
        vec_sub(&ps->unk10, &ps->unk0, &dir);
        denom = -1.0f;
    } else {
        denom = vec_dot(&dir, &tri.unk10.unk30);
        if (denom >= 0.0f) {
            return 0;
        }
    }
    vec_sub(&ps->unk10, &tri.unk10.unk0[0], &d);
    t = vec_dot(&d, &tri.unk10.unk30);
    t = (t + ps->unk20) / denom;
    if (t >= 1.0f) {
        return 0;
    }
    if (t < 0.0f) {
        return 0;
    }
    vec_blend(&d, &ps->unk0, &ps->unk10, t, 1.0f - t);
    vec_scale(&tmp.a, &tri.unk10.unk30, ps->unk20);
    vec_sub(&tmp.a, &d, &tmp.a);
    if (func_09C3BEF0_game_sub(obj, &tmp.a, &tri.unk10.unk0[0])) {
        vec_copy(&d, out);
        (obj->unk228)++;
        return 1;
    }
    if ((u8)func_09C3B068_game_sub(obj, ps, &tri.unk10.unk0[0], &res) == 1) {
        vec_copy(&res, out);
        (obj->unk228)++;
        return 1;
    }
    if ((u8)func_09C3B068_game_sub(obj, ps, &tri.unk10.unk0[1], &res) == 1) {
        vec_copy(&res, out);
        (obj->unk228)++;
        return 1;
    }
    vec_copy(&tri.unk10.unk0[2], &e.a);
    vec_copy(&tri.unk10.unk0[0], &e.b);
    if ((u8)func_09C3B068_game_sub(obj, ps, &e.a, &res) == 1) {
        vec_copy(&res, out);
        (obj->unk228)++;
        return 1;
    }
    if ((u8)func_09C3B330_game_sub(obj, ps, &tri.unk10.unk0[0], &d) == 1) {
        vec_copy(&d, out);
        (obj->unk228)++;
        return 1;
    }
    return 0;
}
