/* unit_09A652D8: 0x09A652D8-0x09A65398, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A652D8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

#pragma exceptions off

typedef int s32;

extern "C" Unk09D19760 *D_09D19760_game_sub;

/* func_09A652D8_game_task: destructor of the character of game_task. */
Unk09A652A0::~Unk09A652A0() {
    Unk09D19760_19030_0 *e;

    if (D_09D19760_game_sub->unk19030.unk4 != 0) {
        for (e = D_09D19760_game_sub->unk19030.unk0; e != 0; e = e->unk4) {
            if (e->unkC != 0 && e->unkC == this) {
                e->unk48 |= 2;
            }
        }
    }
}
