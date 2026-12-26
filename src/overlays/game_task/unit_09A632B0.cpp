/* unit_09A632B0: 0x09A632B0-0x09A63380, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A632B0_game_task.
 */
#include "unk_monsters.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_objects.h"

/* func_09A632B0_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C416E0(UnkObj_A *, s32);
}

static inline char *slot_get(Unk09C121B0 *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk09A44C5C::func_09A632B0_game_task() {
    s32 i;
    s32 j;
    char *p;

    for (i = 0; i < 4; i++) {
        p = (char *)func_088DCEBC(D_09A4F0C4, i);
        if (p != 0 && (s32)((*(s32 *)(p + 0x410) & 0x80) != 0) != 0) {
            func_09C416E0((UnkObj_A *)p, 1);
        }
    }
    for (j = 0; j < 20; j++) {
        p = slot_get(D_09C121B0_game_task, j);
        if (p != 0 && (s32)((*(s32 *)(p + 0x410) & 0x80) != 0) != 0) {
            func_09C416E0((UnkObj_A *)p, 1);
        }
    }
}
