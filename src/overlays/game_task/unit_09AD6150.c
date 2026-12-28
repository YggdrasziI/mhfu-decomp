/* unit_09AD6150: 0x09AD6150-0x09AD61D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD6150_game_task.
 */
#include "unk_objects.h"
#include "unk_places.h"

/* func_09AD6150_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk09AB38F0_1 *func_09AD61D8_game_task(UnkObj_A *self);
extern void func_09AD6248_game_task(UnkObj_A *self, Unk09AB38F0_1 *entry);
extern void func_09ACF510_game_task(UnkObj_A *self, s16 value);

void func_09AD6150_game_task(UnkObj_A *self) {
    Unk09AB38F0_1 *entry = func_09AD61D8_game_task(self);
    if (entry != 0) {
        entry->unk17 = 1;
        func_09AD6248_game_task(self, entry);
        if (entry->unk16 == 0) {
            func_09ACF510_game_task(self, (0.01f * self->unk41E));
        }
    }
}
