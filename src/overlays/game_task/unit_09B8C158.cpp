/* unit_09B8C158: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C158_game_task.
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

void Unk089BD6E8::vfunc_24() {
    char *e;
    u8 c;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    c = this->unkD;
    switch (c) {
    case 0xE:
    case 0x13:
    case 0x17:
    case 0x18:
    case 0x1A:
        this->unk1D = 99;
        break;
    }
    if (*(u16 *)(e + 0x324) == this->unkC2 && this->unk14 != 0) {
        return;
    }
    this->unk14 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        this->unk78 = pm;
    }
}

}
