/* unit_09D4C840: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4C840_em75.
 */
#include "unk_monsters.h"
#include "unk_lists.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C343F0(Unk09D19760 *, s32);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void Unk089BF3F8::vfunc_24() {
    Unk09AC46B0 *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    if (e->unk324[0] != this->unkC2 || this->unk14 == 0) {
        func_09C343F0(D_09D19760_game_sub, this->unkE0);
        this->unk14 = 0;
        PMF pm = &Unk09C18FD0_502C::vfunc_28;

        if (pm) {
            this->unk78 = pm;
        }
    }
}

}
