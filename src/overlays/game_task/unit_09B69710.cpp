/* unit_09B69710: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B69710_game_task.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk089BD2D4::vfunc_24() {
    char *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    case 0x18:
    case 0x22:
        this->unk1D = 0x63;
        break;
    }
    switch (this->unkD) {
    case 0x21:
        if (*(u8 *)(e + 0x1E8) == 1 || *(u8 *)(e + 0x1E8) == 0x2A || *(u8 *)(e + 0x1E8) == 0x25) {
            if ((*(u16 *)(e + 0x324) == 0x41C || *(u16 *)(e + 0x324) == 0x420) && this->unk14 != 0) {
                return;
            }
            this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
            break;
        } else {
            if (*(u16 *)(e + 0x324) == this->unkC2 && this->unk14 != 0) {
                return;
            }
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
        if (*(u16 *)(e + 0x324) == this->unkC2 && this->unk14 != 0) {
            return;
        }
        this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        break;
    }
}

}
