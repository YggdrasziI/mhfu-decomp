/* unit_09D1D348: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D348_em54.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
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

void Unk089BEBD4::vfunc_24() {
    Unk09AC46B0 *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    case 8:
        this->unk1D = 0x63;
        break;
    case 9:
        switch (this->unk89) {
        case 0:
            if (e->unk324[0] == 0x3F6) {
                this->unk89 += 1;
                this->unk1D = 0x1F;
            } else {
                this->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x19:
        this->unk1D = 0x63;
        break;
    case 0x1A:
        switch (this->unk89) {
        case 0:
            if (e->unk324[0] == 0x3F6) {
                this->unk89 += 1;
                this->unk1D = 1;
            } else {
                this->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x1D:
        switch (this->unk89) {
        case 0:
            if (e->unk324[0] == 0x409) {
                this->unk89 += 1;
                this->unk1D = 0x20;
            } else {
                this->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    }
    switch (this->unkD) {
    case 8:
        if ((e->unk324[0] != 0x3FD && e->unk324[0] != 0x3FE && e->unk324[0] != 0x3FF) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    case 9:
    case 0x1A:
        if ((e->unk324[0] != 0x3F4 && e->unk324[0] != 0x3F5 && e->unk324[0] != 0x3F6) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    case 0x1D:
        if ((e->unk324[0] != 0x411 && e->unk324[0] != 0x409) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    default:
        if ((e->unk324[0] != this->unkC2) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    }
}

}
