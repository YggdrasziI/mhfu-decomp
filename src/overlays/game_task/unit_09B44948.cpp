/* unit_09B44948: 0x09B44948-0x09B44998, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44948_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B44948_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09ABAEF0_game_task(UnkObj_A *p);
void func_09B44948_game_task(Unk09AC46B0 *p);
}

void func_09B44948_game_task(Unk09AC46B0 *p) {
    if (D_089CC438->unk28 == p->unk6DC) {
        if (p->unk4B9 == 1 && p->unk613 != 0) {
            func_09ABAEF0_game_task(p);
        }
    }
}
