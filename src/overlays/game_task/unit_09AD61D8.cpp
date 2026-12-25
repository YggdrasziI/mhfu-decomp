/* unit_09AD61D8: 0x09AD61D8-0x09AD6248, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD61D8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AD61D8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
char *func_09AD61D8_game_task(Unk09AC46B0 *self);
}

char *func_09AD61D8_game_task(Unk09AC46B0 *self) {
    s32 i;
    char *base = (char *)D_09C121B0_game_task;
    char *e;

    if (*(signed char *)(base + 0x208) == 0) {
        return 0;
    }
    i = 0;
    do {
        e = *(char **)(base + 0x88);
        if (e != 0) {
            if (self->unk54C == *(u8 *)(e + 0x14) &&
                self->unk54D == *(u8 *)(e + 0x15)) {
                return e;
            }
        }
        i++;
        base += 4;
    } while (i < 32);
    return 0;
}
