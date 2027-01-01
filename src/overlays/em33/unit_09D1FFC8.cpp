/* unit_09D1FFC8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FFC8_em33.
 */
#include "unk_lists.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#include "unk_records.h"
#include "unk_nodes.h"
#include "unk_objects.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
void func_09D1FFC8_em33(Unk09D19760_19030_0 *arg0);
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

static inline void set_pmf(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;

    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BEAD4::vfunc_1C() {
    Unk089BEAD4 *o = this;
    UnkObj_A *p;
    f32 s;

    o->unk38 = 0;
    p = o->unkC;
    s = p->unk220.x / D_09BB89B0_game_task[p->unk1E8].unk40[0];
    vec_set((Vec *)((char *)&o->unk70), s, s, s, 0.0f);
    set_pmf(o);
    this->vfunc_20();
}
