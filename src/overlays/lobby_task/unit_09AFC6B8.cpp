/* unit_09AFC6B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC6B8_lobby_task.
 * Owns a pointer to virtual member at 0x09B0DE78 ({0, 0x18, 0} = C::v4),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_vec.h"
#include "unk_effects.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern char D_09B0DDA0_lobby_task[];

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

static inline void set_pm(Unk089BB20C *o) {
    PMF pm = &Unk089BACBC::vfunc_18;

    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09AFC6B8_lobby_task */
void Unk089BB20C::vfunc_14() {
    UnkObj_A *w;

    this->unk38 = 0;
    this->unk3A = 0;
    this->unk39 = 0xFF;
    this->unk3E = 0xE;
    w = this->unk34;
    this->unk40.x = *(f32 *)((char *)w + 0x200);
    this->unk40.y = *(f32 *)((char *)w + 0x204);
    this->unk40.z = *(f32 *)((char *)w + 0x208);
    this->unk40.w = *(f32 *)((char *)w + 0x20C);
    this->unk3C = 8;
    this->unk60 = D_09B0DDA0_lobby_task;
    this->unk64 = 0;
    vec_set(&this->unk50, 0.0f, 1.0f, 0.0f, 1.0f);
    this->vfunc_18();
    set_pm(this);
}

}
