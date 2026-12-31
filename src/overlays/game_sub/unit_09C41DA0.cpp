/* unit_09C41DA0: 0x09C41DA0-0x09C41E58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C41DA0_game_sub.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_player.h"

/*
 * func_09C41DA0_game_sub: calls virtual method slot 0x2C on each of the
 * four objects of func_088DCEBC, then on the twenty object pointers at
 * +0x1220 of D_09C121B0_game_task. Speed setting; the vtable has an 8-byte header,
 * so slot 0x2C is the tenth method (m9).
 */
typedef int s32;

extern "C" Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk09A4F0C4 *D_09A4F0C4;
extern "C" Unk09C121B0 *D_09C121B0_game_task;

static inline Unk088CE05C *get(Unk09C121B0 *t, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (Unk088CE05C *)t->unk1220[i];
}

extern "C" void func_09C41DA0_game_sub(void) {
    s32 i;
    s32 j;
    Unk088CE05C *o;

    for (i = 0; i < 4; i++) {
        o = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, i);
        if (o != 0) {
            o->vfunc_2C();
        }
    }
    for (j = 0; j < 20; j++) {
        o = get(D_09C121B0_game_task, j);
        if (o != 0) {
            o->vfunc_2C();
        }
    }
}
