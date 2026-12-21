/* unit_09AAEC60: func_09AAEC60_game_task, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAEC60_game_task.
 * Two pointers to VIRTUAL members stored at +0x4C after __ptmf_test: the
 * constants {0, 0x24, 0} (D_09BB82B0_game_task..0x09BB82BB, v7) and
 * {0, 0x20, 0} (D_09BB82C0_game_task..0x09BB82CB, v6) are the unit's .data.
 * C is a placeholder class; v0..v7 are placeholder names.
 * Matching notes: the flag test as `(bool)!(bool)(x & 2) == false` (sltu,
 * xori, andi 0xFF, bnez); one static inline helper per PMF store; `return;`
 * after the first store (unfilled `b` slot).
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

#include "unk_records.h"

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

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
void func_09AAEC60_game_task(C *arg0);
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

static inline void set_pm7(char *o) {
    PMF pm = &C::v7;
    if (pm) {
        *(PMF *)(o + 0x4C) = pm;
    }
}

static inline void set_pm6(char *o) {
    PMF pm = &C::v6;
    if (pm) {
        *(PMF *)(o + 0x4C) = pm;
    }
}

void func_09AAEC60_game_task(C *arg0) {
    char *o = (char *)arg0;

    if ((bool)!(bool)(*(s32 *)(o + 0x48) & 2) == false) {
        set_pm7(o);
        return;
    } else {
        char *p;
        f32 s;

        *(short *)(o + 0x38) = 0;
        p = *(char **)(o + 0xC);
        s = *(f32 *)(p + 0x220) / D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk40[0];
        vec_set((Vec *)(o + 0x60), s, s, s, 0.0f);
        arg0->v6();
        set_pm6(o);
    }
}
