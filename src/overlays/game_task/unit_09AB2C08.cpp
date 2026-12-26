/* unit_09AB2C08: 0x09AB2C08-0x09AB2CC4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2C08_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09AB2C08_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;

extern "C" {
void func_09AB3CB0_game_task(Unk09C121B0 *a, Unk09AC46B0 *b, s32 c);
void func_09AC55E0_game_task(Unk09AC46B0 *a, s32 b);
void func_09AB2C08_game_task(Unk09C121B0 *a, Unk09AC46B0 *p);
}

void func_09AB2C08_game_task(Unk09C121B0 *a, Unk09AC46B0 *p)
{
    s32 i;

    p->unk510 = -1;
    p->unk230 = 0xFF;
    for (i = 0; i < 16; i++) {
        p->unk33E[i] = 0;
    }
    p->unk398 = 0;
    func_09AB3CB0_game_task(a, p, p->unk1E8);
    func_09AC55E0_game_task(p, p->unk1E8);
    p->vfunc_24(1, p->vfunc_20(1), -1);
    p->unk1C0 = 3;
}
