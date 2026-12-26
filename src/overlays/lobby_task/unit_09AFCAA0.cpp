/* unit_09AFCAA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFCAA0_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E068 ({0, 0x14, 0} = C::v3),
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

static inline void set_pm(Unk089BB22C *o) {
    PMF pm = &Unk089BACBC::vfunc_14;

    if (pm) {
        o->unk1C = pm;
    }
}

void Unk089BB22C::func_09AFCAA0_lobby_task(u8 kind, char *owner, s16 a3, s16 part, float *pos, int *w) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    set_pm(this);
    this->unk38 = kind;
    this->unk34 = owner;
    this->unk3A = part;
    this->unk3E = a3;
    if (pos != 0) {
        this->unk50.x = pos[0];
        this->unk50.y = pos[1];
        this->unk50.z = pos[2];
        this->unk50.w = pos[3];
    }
    if (w != 0) {
        this->unk80[0] = w[0];
        this->unk80[1] = w[1];
        this->unk80[2] = w[2];
        this->unk80[3] = w[3];
    }
}

}
