/* unit_09AA86C8: 0x09AA86C8-0x09AA8750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA86C8_game_task.
 */
#include "unk_objects.h"

/* func_09AA86C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" s32 func_09AA86C8_game_task(Unk09A652A0 *self) {
    if (self->unk5F3 != 1 && *(u16 *)((char *)self + 0x686) == 0xFF) {
        return 0;
    }
    if ((s32)((self->unk614 & 1) != 0) == 1) {
        return 1;
    }
    if (self->unk688 == 0) {
        if (self->unk689 != self->unk55C
            && (bool)(self->unk410 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}
