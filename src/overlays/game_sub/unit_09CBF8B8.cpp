/* unit_09CBF8B8: 0x09CBF8B8-0x09CBF958, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF8B8_game_sub.
 */

/* func_09CBF8B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Emits GE command word 0xDBFF8007, builds an identity matrix translated to
 * the object's position and draws the model. VFPU helper as in
 * unit_09C59438. Field names are hypotheses.
 */

#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {

extern s32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

}

/* func_09CBF8B8_game_sub */
void Unk089BE310::vfunc_0C() {
    f32 ax;
    f32 ay;
    f32 az;
    Mtx m;

    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    az = this->unk40.z;
    ay = this->unk40.y;
    ax = this->unk40.x;
    mtx_identity(&m);
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk10);
}
