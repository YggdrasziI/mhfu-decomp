/* unit_09D30170: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30170_em20.
 * Close to func_09D30608_em82 (src/overlays/em82/unit_09D30608.cpp) plus the 0x16 cases.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern void func_09AB3B48(Unk09C121B0 *t, Unk09AB38F0_1 *p);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void Unk089BEA4C::vfunc_24() {
    Unk09AC46B0 *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    switch (this->unkD) {
    case 0x13:
    case 0x17:
    case 0x1C:
        this->unk1D = 99;
        break;
    }
    if (this->unkD == 0x16) {
        this->unkE0.unk1A = 5;
    }
    if (e->unk324[0] == this->unkC2 && this->unk14 != 0) {
        return;
    }
    this->unk14 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        this->unk78 = pm;
    }
    if (this->unkD == 0x16) {
        func_09AB3B48(D_09C121B0_game_task, &this->unkE0);
    }
}

}
