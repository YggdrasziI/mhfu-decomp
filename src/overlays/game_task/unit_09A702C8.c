/* unit_09A702C8: 0x09A702C8-0x09A702F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A702C8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

u8 func_09A702C8_game_task(Unk09A652A0 *p) {
    if (p->unk484 & 0x4000) {
        return 1;
    }
    return p->unk1120 == 1;
}
