/* unit_09AB1398: 0x09AB1398-0x09AB1420, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB1398_game_task.
 */
#include "unk_monsters.h"
#include "unk_models.h"

/* func_09AB1398_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk08A62C5C *D_08A62C5C;
extern void func_088666B4(Unk08A62C5C *, s32);
extern void func_09AB2E68_game_task(Unk09C121B0 *, s32);
}

void Unk09C121B0::func_09AB1398_game_task() {
    s32 i;
    char *p;

    func_088666B4(D_08A62C5C, 3);
    for (i = 0, p = (char *)this; i < 20; i++, p += 4) {
        char *e = *(char **)(p + 0x1220);
        if (e == 0) {
            continue;
        }
        if ((s32)((*(u32 *)(e + 4) & 1) != 0) != 0) {
            continue;
        }
        func_09AB2E68_game_task(this, i);
    }
}
