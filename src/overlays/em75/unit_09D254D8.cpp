/* unit_09D254D8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D254D8_em75.
 * Initialisation: counter, owner's +0x324, the two resource pointers and their
 * addresses in the block at D_09D19760, then the member pointer at +0x4C and
 * virtual slot 0x20.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D54A98,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_lists.h"

typedef int s32;
typedef unsigned short u16;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Owner {
    char pad0[0x324];
    u16 h324;
} Owner;

extern Unk09D19760 *D_09D19760;

static inline void set_pm(Unk089BF38C *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF38C::func_09D254D8_em75() {
    this->unk3A = 0;
    this->unk60 = ((Owner *)this->unkC)->h324;
    this->unk64 = *(s32 *)&this->unk2C;
    this->unk6C = *(s32 *)&this->unk30;
    this->unk68 = (char *)&D_09D19760->unk19040[0];
    this->unk70 = (char *)&D_09D19760->unk19460[0];
    set_pm(this);
    (this)->vfunc_20();
}
