/* unit_09CCD108: 0x09CCD108-0x09CCD340, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD108_game_sub.
 * C++ (pointer to member). Every 0.5 of the timer at +0x38 (step 0.01),
 * moves the position at +0x40 by (0, 0, 330) turned by the heading at +0x34;
 * outside the box x in [7500, 12500], z in [7000, 9500], stores the PMF
 * constant {0, 0x14, 0} (D_09CF91A8_game_sub + D_09CF91B0_game_sub, 12
 * bytes of the unit's .data) at +0x1C if __ptmf_test accepts it.
 * Field names are hypotheses.
 */
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE610 *o) {
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CCD108_game_sub */
void Unk089BE610::vfunc_18() {
    Mtx m;
    Vec v;
    Vec t;

    this->unk38 += 0.01f;
    if (this->unk38 >= 0.5f) {
        this->unk38 = 0.0f;
        mtx_identity(&m);
        v.z = 330.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        rot_y(&m, 6.2831855f * (360.0f * (f32)(u32)this->unk34 / 65536.0f / 360.0f));
        vec_xform(&v, &m, &t);
        this->unk40.x += t.x;
        this->unk40.y += t.y;
        this->unk40.z += t.z;
    }
    if (this->unk40.x < 7500.0f || this->unk40.x > 12500.0f || this->unk40.z < 7000.0f || this->unk40.z > 9500.0f) {
        set_pm(this);
    }
}

}
