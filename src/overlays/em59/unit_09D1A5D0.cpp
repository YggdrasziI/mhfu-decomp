/* unit_09D1A5D0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A5D0_em59.
 * Owns two pointers to virtual members at 0x09D27010 and 0x09D27020
 * ({0, 0x28, 0} = C::v8), 12 bytes each, 8-aligned.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;

typedef void (Unk09C18FD0_502C::*PMF)();

extern Unk09C121B0 *D_09C121B0_game_task;

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline void set_pmf_a(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pmf_b(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BF094::vfunc_24() {
    Unk09AC46B0 *e = get_entry(D_09C121B0_game_task, this->unk15);

    switch (this->unkD) {
    case 6:
        this->unk1D = 99;
        break;
    }
    switch (this->unkD) {
    case 9:
        if ((e->unk324[0] != 0x413 && e->unk324[0] != 0x41D &&
             e->unk324[0] != this->unkC2) || this->unk14 == 0) {
            this->unk14 = 0;
            set_pmf_a(this);
        }
        break;
    default:
        if (e->unk324[0] != this->unkC2 || this->unk14 == 0) {
            this->unk14 = 0;
            set_pmf_b(this);
        }
        break;
    }
}
