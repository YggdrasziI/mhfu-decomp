/* unit_09CBF450: 0x09CBF450-0x09CBF708, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF450_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CBF450_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Reads a parameter block at +0x34 and sets three
 * floats at +0x50/+0x54/+0x58 to base + random % range, a value at +0x3C
 * from a random radius, a random halfword at +0x3A, the vector
 * (0, 0, r, 0) at +0x60, a random sign with the flag byte at +0x38, then
 * stores the PMF constant D_09CF87B8_game_sub at +0x1C if __ptmf_test
 * passes. Names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void set_pm(Unk089BE2F0 *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBF450_game_sub */
void Unk089BE2F0::vfunc_14() {
    char *p;
    f32 r;

    p = this->unk34;
    *(f32 *)&this->unk50 = *(f32 *)(p + 0x10) + (f32)(func_088900C4(D_08A631A0, 1) % (u16)*(f32 *)(p + 0x20));
    p = this->unk34;
    this->unk50.y = *(f32 *)(p + 0x14) + (f32)(func_088900C4(D_08A631A0, 1) % (u16)*(f32 *)(p + 0x24));
    p = this->unk34;
    this->unk50.z = *(f32 *)(p + 0x18) + (f32)(func_088900C4(D_08A631A0, 1) % (u16)*(f32 *)(p + 0x28));
    p = this->unk34;
    r = *(f32 *)(p + 0x4) + (f32)(func_088900C4(D_08A631A0, 1) % *(u16 *)(p + 0x2));
    this->unk3C = (s32)(65536.0f * (33.0f / (6.2831855f * r)));
    this->unk3A = func_088900C4(D_08A631A0, 1);
    vec_set(&this->unk60, 0.0f, 0.0f, r, 0.0f);
    if (func_088900C4(D_08A631A0, 1) & 1) {
        this->unk38 = 0;
    } else {
        this->unk3C = -(s16)this->unk3C;
        this->unk38 = 1;
    }
    set_pm(this);
}

}
