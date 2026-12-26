/* unit_09AF5280: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5280_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0DA30 ({0, 0x20, 0} = C::v6), 12 bytes.
 */
#include "unk_lists.h"
#include "unk_sound.h"

typedef int s32;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void set_pm6(Unk089BB0C4 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BB0C4::func_09AF5280_lobby_task() {
    this->unk38 = 0;
    this->unk48 |= 0x10;
    if (this->unk24 == 0 || this->unk24 == 1) {
        func_08883B54(D_08A62D8C, 1, 0x24, 0, 0x60, 0, &this->unk10, 2, 0, 0, 0);
    }
    this->vfunc_20();
    set_pm6(this);
}

}
