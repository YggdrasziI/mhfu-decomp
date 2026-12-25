/* func_09AB36E8_game_task: add an entry to a 32-slot table. */
#include "unk_monsters.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef int s32;

s32 func_09AB36E8_game_task(Unk09C121B0 *p, void *e) {
    s32 i;

    if (p->unk208 >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (p->unk88[i] == 0) {
            p->unk88[i] = e;
            p->unk208++;
            return 1;
        }
    }
    return 0;
}
