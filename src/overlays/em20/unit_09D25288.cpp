/* unit_09D25288: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25288_em20.
 * Same code as func_09D2E5D8_em01 (src/overlays/em01/unit_09D2E5D8.cpp) with other symbols.
 */
/* func_09D25288_em20 (em01.ovl, ULES01213): picks the farthest of four
 * points (from func_09AD1D08) from the target point of func_09AB9FC8 and
 * stores it at +0x5D0. Names are hypotheses read from the code. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

/* Placeholder class; only the virtual method at vtable +0x88 is used. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

#include "unk_records.h"

extern "C" {

extern UnkRec1D0_A D_09BB89B0[];

Vec3 *func_09AD1D08(char *p, s32 id);
s32 func_09AB9FC8(char *p, u8 id, Vec *out, s32 flag);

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

extern "C" void func_09D25288_em20(char *p) {
    char *tbl;
    Vec3 *v;
    Vec target;
    Vec pt;
    f32 d[4];
    f32 best;
    u32 i;
    s32 k;
    u8 idx;
    Vec3 *e;

    tbl = (char *)D_09BB89B0[*(u8 *)(p + 0x1E8)].unk158;
    if (*(u8 *)(p + 0x542) == 0xFF) {
        ((Obj *)p)->v88(2, 6, 1);
        return;
    }
    v = func_09AD1D08(p, *(s32 *)(tbl + 8));
    if (v == 0) {
        *(f32 *)(p + 0x5D0) = 1000.0f;
        *(f32 *)(p + 0x5D4) = 0.0f;
        *(f32 *)(p + 0x5D8) = 1000.0f;
    } else {
        func_09AB9FC8(p, *(u8 *)(p + 0x542), &target, 0);
        for (i = 0; i < 4; i++) {
            vec_set(&pt, v[i].x, v[i].y, v[i].z, 0.0f);
            d[i] = dist_xz(&target, &pt);
        }
        best = d[0];
        k = 0;
        if (best < d[1]) {
            best = d[1];
            k = 1;
        }
        if (best < d[2]) {
            best = d[2];
            k = 2;
        }
        if (best < d[3]) {
            k = 3;
        }
        idx = k;
        e = &v[idx];
        *(u16 *)(p + 0x508) = *(u16 *)(p + 0x506) = 2;
        *(u16 *)(p + 0x504) = idx;
        *(u16 *)(p + 0x50A) = *(u16 *)(p + 0x506);
        *(u16 *)(p + 0x50C) = *(u16 *)(p + 0x508);
        *(u16 *)(p + 0x50E) = *(u16 *)(p + 0x504);
        *(f32 *)(p + 0x5D0) = e->x;
        *(f32 *)(p + 0x5D4) = e->y;
        *(f32 *)(p + 0x5D8) = e->z;
    }
}
