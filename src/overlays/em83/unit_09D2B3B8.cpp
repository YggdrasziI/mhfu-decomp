/* unit_09D2B3B8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B3B8_em83.
 * Owns one pointer to a virtual member at 0x09D30260 ({0, 0x28, 0} = C::v8),
 * 12 bytes, 8-aligned.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk09C18FD0_502C::*PMF)();

extern Unk09C121B0 *D_09C121B0_game_task;

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void Unk089BF574::vfunc_24() {
    Unk09AC46B0 *e = get_entry(D_09C121B0_game_task, this->unk15);

    switch (this->unkD) {
    case 10:
        switch (this->unk89) {
        case 0:
            if (e->unk298 == 0 && e->unk299 == 3) {
                this->unk89 += 1;
                this->unk1D = 1;
            } else {
                this->unk1D = 99;
            }
            break;
        }
        break;
    case 11:
        this->unk1D = 99;
        break;
    }
    if (e->unk324[0] != this->unkC2 || this->unk14 == 0) {
        this->unk14 = 0;
        {
            PMF pm = &Unk09C18FD0_502C::vfunc_28;
            if (pm) {
                this->unk78 = pm;
            }
        }
    }
}
