/* unit_09AF76A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF76A0_lobby_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern u8 func_08865CB8(UnkObj_A *, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BB114 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BB114::func_09AF76A0_lobby_task() {
    if (this->unk38 > 16 || (!func_08865CB8(this->unkC, 8, 0x10) && !func_08865CB8(this->unkC, 8, 0x11) &&
                          !func_08865CB8(this->unkC, 8, 0x12) && !func_08865CB8(this->unkC, 8, 0x13) &&
                          !func_08865CB8(this->unkC, 8, 0x14))) {
        set_pm(this);
        this->unk48 &= ~0x10;
    } else {
        vec_copy(&this->unk70, &this->unk10);
        this->unk10.y -= this->unk3C * ((f32)this->unk38 / 16.0f);
    }
}

}
