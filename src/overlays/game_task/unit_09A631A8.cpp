/* unit_09A631A8: 0x09A631A8-0x09A632B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A631A8_game_task.
 */
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern Unk09A4F060_0_30 *func_088C72B0(Unk09A4F060 *, char *);
}

s32 Unk09A44C5C::func_09A631A8_game_task() {
    Unk088CE05C *e;
    Unk09A4F060_0_30 *r;

    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 1) {
        return 0;
    }
    e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (e == 0) {
        return 0;
    }
    if (e->unk2E4 <= 0 || e->unk298 == 4 || func_0884FA5C(D_089CC438, 1) == 1) {
        if (e->unk2A4 == 1) {
            e->unk2A4 = 0;
        }
        return 0;
    }
    if (e->unk2A4 != 0) {
        return 0;
    }
    if (e->unk2E6 != 0) {
        return 0;
    }
    r = func_088C72B0(D_09A4F060, (char *)&e->unk200);
    this->unk4C = r;
    return r != 0;
}
