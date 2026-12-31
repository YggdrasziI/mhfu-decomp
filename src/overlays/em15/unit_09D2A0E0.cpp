/* unit_09D2A0E0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A0E0_em15.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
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

void Unk089BE974::vfunc_24() {
    Unk09AC46B0 *e;
    u8 c;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    c = this->unkD;
    switch (c) {
    case 0x1D:
    case 0x1F:
    case 0x29:
    case 0x2C:
        this->unk1D = 99;
        break;
    }
    if (e->unk324[0] == this->unkC2 && this->unk14 != 0) {
        return;
    }
    this->unk14 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        this->unk78 = pm;
    }
}

}
