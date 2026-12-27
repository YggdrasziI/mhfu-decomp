/* unit_09B9BB48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BB48_game_task.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 func_09B50800_game_task(Unk09AC46B0 *);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void Unk089BD8C4::vfunc_24() {
    Unk09AC46B0 *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    case 0:
    case 2:
        this->unk1D = 0x63;
        if (e->unk298 != 3) {
            this->unk14 = 0;
        }
        if ((u8)func_09B50800_game_task(e) == 0) {
            this->unk14 = 0;
        }
        break;
    case 3:
    case 4:
    case 5:
        this->unk1D = 0x63;
        break;
    case 1:
        this->unk66 = e->unk1F4;
        if (this->unk1D > 99) {
            this->unk1E = 35;
        } else if (this->unk1D > 50) {
            this->unk1E = 25;
        } else if (this->unk1D > 42) {
            this->unk1E = 35;
        } else {
            this->unk1E = 25;
        }
        break;
    }
    if (e->unk324[0] == this->unkC2 && this->unk14 != 0 && e->unk1D4 < 2) {
        return;
    }
    this->unk14 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        this->unk78 = pm;
    }
}

}
