/* func_09AB3840_game_task (game_task.ovl, ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3840_game_task.
 * Counts down the timers of the 32 entries at 0x108 and clears the
 * expired ones, decrementing the byte count at 0x209.
 */
#include "unk_monsters.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct Entry {
    char pad0[0x1A];
    s16 timer; /* 0x1A */
} Entry;

void func_09AB3840_game_task(Unk09C121B0 *p) {
    s32 i;

    for (i = 0; i < 32; i++) {
        Entry *e = p->unk108[i];
        if (e != 0) {
            if (--e->timer <= 0) {
                p->unk108[i] = 0;
                p->unk209--;
            }
        }
    }
}
