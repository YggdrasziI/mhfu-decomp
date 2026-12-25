/* unit_09AD7F48: 0x09AD7F48-0x09AD7FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7F48_game_task.
 */

/* func_09AD7F48_game_task (game_task.ovl, ULES01213) */
#include "unk_quest.h"
#include "unk_objects.h"

#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

void func_09AD8070_game_task(UnkObj_A *self, s32 bit);
void func_09AD7F48_game_task(Unk09AC46B0 *self, s32 bit);
}

void func_09AD7F48_game_task(Unk09AC46B0 *self, s32 bit) {
    s32 mask = 1 << bit;

    if ((self->unk774 & mask) == 0) {
        func_09AD8070_game_task(self, bit);
    }
    self->unk774 |= mask;
    D_08A62C7C->unk5C2[self->unk1E8] |= mask;
}
