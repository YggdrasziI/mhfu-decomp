/* unit_09B84F10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84F10_game_task.
 */
#include "unk_game.h"
#include "unk_lists.h"
#include "unk_objects.h"

extern "C" {
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

static inline u8 is_cur(Unk089CC438 *g, u16 id) {
    return id == g->unk28;
}
}

void Unk089BD4B0::vfunc_4C(UnkObj_A *owner) {
    Unk089CC438 *g = D_089CC438;

    if (is_cur(g, owner->unk1E6) == 1) {
        g->unk38E++;
        this->unk8B = 2;
    }
}
