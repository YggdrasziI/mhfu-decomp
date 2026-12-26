/* unit_09CBB510: 0x09CBB510-0x09CBB6A0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB510_game_sub.
 */

/* func_09CBB510_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model at the position +0x40 (identity matrix with that
 * translation), with a GE texture V offset (0x4B command) equal to the
 * frame counter +0x52 over the period of the parameter block (+0x34, +0x8),
 * and an alpha/mode byte = block value + object offset (+0x54).
 * Names and structures are hypotheses read from the code.
 */

#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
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

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

}

/* func_09CBB510_game_sub */
void Unk089BE210::vfunc_0C() {
    Mtx m;
    f32 fv;
    s16 a;
    s32 *dl;

    a = this->unk34->unk0 + this->unk54;
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    mtx_trans(&m, this->unk40.x, this->unk40.y, this->unk40.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    fv = (f32)(u32)this->unk52 / (f32)(u32)this->unk34->unk8;
    *D_089CC000 = (*(u32 *)&fv >> 8) | 0x4B000000;
    D_089CC000++;
    func_0886171C(this->unk2C, 0, this->unk30, (u8)a);
    *D_089CC000 = 0xDBFF8007;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}
