/* unit_09AB1220: func_09AB1220_game_task, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB1220_game_task.
 * Pointer to VIRTUAL member stored at +0x4C after __ptmf_test: the constant
 * {0, 0x24, 0} (D_09BB8810_game_task..0x09BB881B, v7) is the unit's .data.
 * C is a placeholder class; v0..v7 are placeholder names.
 */
#include "unk_lists.h"

#include "unk_objects.h"

typedef int s32;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm7(Unk089BB47C *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BB47C::func_09AB1220_game_task() {
    s32 flags = this->unk48;

    if ((bool)!(bool)(flags & 2) == false) {
        this->unk48 = flags & ~0x10;
        set_pm7(this);
        return;
    } else {
        vec_copy(&this->unk44->unk10, &this->unkC->unk200);
    }
}
