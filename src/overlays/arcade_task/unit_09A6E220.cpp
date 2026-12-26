/* unit_09A6E220: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E220_arcade_task.
 */
#include "unk_objects.h"
#include "unk_task.h"
#include "unk_player.h"

typedef int s32;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
}

void Unk089BAD98::func_09A6E220_arcade_task(s32 arg1) {
    Unk088CE05C *w;

    w = func_088DCEBC(D_09A4F0C4, 5);
    w->vfunc_24(arg1, w->vfunc_20(arg1), -1);
}
