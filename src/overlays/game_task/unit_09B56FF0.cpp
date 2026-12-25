/* unit_09B56FF0: 0x09B56FF0-0x09B57060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56FF0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B56FF0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_09ADA1B8_game_task(Unk09AC46B0 *self, u16 id, f32 range, s32 mode);
u8 func_09B56FF0_game_task(Unk089BCE3C *self, u8 flag);
}

u8 func_09B56FF0_game_task(Unk089BCE3C *self, u8 flag) {
    switch (flag) {
    case 1:
        if (func_09ADA1B8_game_task(self, 0x3B, 2000.0f, 1) == 1) {
            return 1;
        }
        break;
    case 2:
        if ((s8)self->unk790.unk52 != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
