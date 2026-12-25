/* unit_09D1E738: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E738_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E738_em15: looks for the nearest of four points (from
 * func_09AD1D08) to the position at +0x200, writes the point of index + 1
 * (modulo 4) to out and returns the index. The loop steps the point pointer and
 * also indexes it, so it reads every second point and the final read starts
 * four points further, as in the original code. Names are hypotheses. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];

Vec3 *func_09AD1D08(UnkObj_A *p, s32 id);
s32 func_09D1E738_em15(Unk089BBC84 *p, Vec3 *out);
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

static inline void vec_copy(Vec *src, Vec *dst) {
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

    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

s32 func_09D1E738_em15(Unk089BBC84 *p, Vec3 *out) {
    Vec3 *v;
    Vec pt;
    f32 d[4];
    f32 best;
    u32 i;
    s32 k;
    u8 idx;
    Vec3 *e;

    v = func_09AD1D08(p, *(s32 *)((char *)D_09BB89B0[p->unk1E8].unk158 + 8));
    if (v == 0) {
        k = 0;
        out->x = 1000.0f;
        out->y = 0.0f;
        out->z = 1000.0f;
    } else {
        for (i = 0; i < 4; i++, v++) {
            vec_set(&pt, v[i].x, v[i].y, v[i].z, 0.0f);
            d[i] = dist_xz((Vec *)((char *)p + 0x200), &pt);
        }
        best = d[0];
        k = 0;
        if (best > d[1]) {
            best = d[1];
            k = 1;
        }
        if (best > d[2]) {
            best = d[2];
            k = 2;
        }
        if (best > d[3]) {
            k = 3;
        }
        idx = k;
        e = &v[(idx + 1) & 3];
        out->x = e->x;
        out->y = e->y;
        out->z = e->z;
    }
    return k;
}
