/* unit_09AA9128: 0x09AA9128-0x09AA9144, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA9128_game_task.
 */
#include "unk_objects.h"

/* func_09AA9128_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;

extern "C" {
void func_09AA9128_game_task(Unk09A652A0 *p);
}

void func_09AA9128_game_task(Unk09A652A0 *p) {
    p->unk614 &= ~0x1000;
    p->unk564 = 0;
    *(s16 *)((char *)p + 0x680) = 0;
}
