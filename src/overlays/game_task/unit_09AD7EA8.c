/* unit_09AD7EA8: 0x09AD7EA8-0x09AD7F00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7EA8_game_task.
 */
#include "unk_parts.h"
#include "unk_objects.h"

/* func_09AD7EA8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern Unk09A4F06C *D_09A4F06C;
extern u8 func_088CDA74(Unk09A4F06C *);

s32 func_09AD7EA8_game_task(Unk09AC46B0 *arg0) {
    if (arg0->unk6DB != 0 && arg0->unk1D5 > 0) {
        if (func_088CDA74(D_09A4F06C) == 1) {
            return 1;
        }
    }
    return 0;
}
