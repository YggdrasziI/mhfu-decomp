/* unit_09AFDE00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFDE00_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E230 ({0, 0x14, 0} = C::v3),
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

static inline void set_pm(Unk089BB24C *o) {
    PMF pm = &Unk089BACBC::vfunc_14;

    if (pm) {
        o->unk1C = pm;
    }
}

void Unk089BB24C::func_09AFDE00_lobby_task(u8 kind, u8 idx, s16 part) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    set_pm(this);
    this->unk38 = kind;
    this->unk39 = idx;
    this->unk3A = part;
    if (kind != 0) {
        this->unk48 = 0.5f + 0.25f * (f32)idx;
    } else {
        this->unk48 = 1.0f;
    }
}

}
