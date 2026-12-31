/* unit_09D1DA90: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DA90_em54.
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

void Unk089BEC18::vfunc_24() {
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
    case 0x24:
        switch (this->unk89) {
        case 0:
            if (e->unk324[0] == 0x434) {
                this->unk89 += 1;
                this->unk1D = 0xC;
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
        if (e->unk1E8 == 0x40) {
            if ((e->unk324[0] != 0x435 && e->unk324[0] != 0x436 && e->unk324[0] != 0x437) || this->unk14 == 0) {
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
        } else {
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
    case 0x24:
        if ((e->unk324[0] != 0x411 && e->unk324[0] != 0x409 && e->unk324[0] != 0x434) || this->unk14 == 0) {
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
