/* unit_09D4B718: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4B718_em75.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void Unk089BF3B4::vfunc_24() {
    Unk09AC46B0 *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    if (e == 0) {
        this->unk14 = 0;
        {
            PMF pm = &Unk09C18FD0_502C::vfunc_28;

            if (pm) {
                this->unk78 = pm;
            }
        }
        return;
    }
        switch (e->unk1E8) {
        case 0x4B:
        case 0x51:
            this->func_09D4B828_em75(e);
            break;
        case 0x4C:
        case 0x58:
            this->func_09D4BD28_em75(e);
            break;
        }
}

}
