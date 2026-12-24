/* unit_09AD6150: 0x09AD6150-0x09AD61D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD6150_game_task.
 */
#include "unk_objects.h"

/* func_09AD6150_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern char *func_09AD61D8_game_task(char *self);
extern void func_09AD6248_game_task(char *self, char *entry);
extern void func_09ACF510_game_task(UnkObj_A *self, s32 value);

void func_09AD6150_game_task(char *self) {
    char *entry = func_09AD61D8_game_task(self);
    if (entry != 0) {
        *(u8 *)(entry + 0x17) = 1;
        func_09AD6248_game_task(self, entry);
        if (*(u8 *)(entry + 0x16) == 0) {
            func_09ACF510_game_task((UnkObj_A *)self, (s32)(0.01f * *(s16 *)(self + 0x41E)));
        }
    }
}
