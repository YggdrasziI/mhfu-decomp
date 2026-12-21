/* unit_09D1FFC8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FFC8_em33.
 */
typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];
extern F2 D_09D263B8_em33;
extern f32 D_09D263C0_em33;
extern s32 __ptmf_test(f32 *);
void func_09D1FFC8_em33(C *arg0);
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

static inline void set_pmf(char *o) {
    F3 sp14;

    sp14.a = D_09D263B8_em33.a;
    sp14.b = D_09D263B8_em33.b;
    sp14.c = D_09D263C0_em33;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(o + 0x4C) = *(PMF *)&sp14;
    }
}

void func_09D1FFC8_em33(C *arg0) {
    char *o = (char *)arg0;
    char *p;
    f32 s;

    *(short *)(o + 0x38) = 0;
    p = *(char **)(o + 0xC);
    s = *(f32 *)(p + 0x220) / D_09BB89B0[*(u8 *)(p + 0x1E8)].unk40[0];
    vec_set((Vec *)(o + 0x70), s, s, s, 0.0f);
    set_pmf(o);
    arg0->v6();
}
