/* unit_09AB82F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB82F0_lobby_task.
 */
#include "unk_classes.h"
#include "unk_nodes.h"

#pragma exceptions off

typedef int s32;

extern "C" Unk09D19760 *D_09D19760_game_sub;

Unk089BB034::~Unk089BB034() {
    Unk09D19760_19030_0 *e;

    if (D_09D19760_game_sub->unk19030.unk4 != 0) {
    for (e = D_09D19760_game_sub->unk19030.unk0; e != 0; e = e->unk4) {
        if (e->unkC != 0 && e->unkC == this) {
            e->unk48 |= 2;
        }
    }
    }
}
