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
#include "unk_lists.h"

typedef float f32;

#include "unk_records.h"
#include "unk_objects.h"

typedef void (Unk09D19760_19030_0::*PMF)();

extern UnkRec1D0_A D_09BB89B0_game_task[];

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

static inline void set_pm7(Unk089BB404 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm6(Unk089BB404 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BB404::func_09AAEC60_game_task() {
    if ((bool)!(bool)(this->unk48 & 2) == false) {
        set_pm7(this);
        return;
    } else {
        UnkObj_A *p;
        f32 s;

        this->unk38 = 0;
        p = this->unkC;
        s = p->unk220.x / D_09BB89B0_game_task[p->unk1E8].unk40[0];
        vec_set(&this->unk60, s, s, s, 0.0f);
        this->vfunc_20();
        set_pm6(this);
    }
}
