/* unit_09B0E790: 0x09B0E790-0x09B0E7E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E790_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0E790_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_09ADA1B8_game_task(Unk09AC46B0 *self, u16 id, f32 range, s32 mode);
}

u8 Unk089BC65C::func_09B0E790_game_task(u8 flag) {
    switch (flag) {
    case 1:
        if (func_09ADA1B8_game_task(this, 1, this->unk650, 1) == 1) {
            return 1;
        }
        break;
    }
    return 0;
}
