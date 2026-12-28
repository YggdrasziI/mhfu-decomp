/* unit_09AB35F0: 0x09AB35F0-0x09AB36D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB35F0_game_task.
 */

/* func_09AB35F0_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"
#include "unk_places.h"

typedef int s32;
typedef signed char s8;

extern void func_09AB3500_game_task(Unk09C121B0 *p);

static inline void clear32(Unk09AB38F0_1 **a) {
    s32 i;
    for (i = 0; i < 32; i++) {
        a[i] = 0;
    }
}

void func_09AB35F0_game_task(Unk09C121B0 *p) {
    clear32(p->unk88);
    clear32(p->unk108);
    clear32(p->unk188);
    func_09AB3500_game_task(p);
    p->unk20A = 0;
    p->unk209 = 0;
    p->unk208 = 0;
    p->unk1210 = 0;
}
