/* unit_09B1DB58: 0x09B1DB58-0x09B1DBD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DB58_game_task.
 */
#include "unk_objects.h"

/* func_09B1DB58_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_09AD0548_game_task(UnkObj_A *self);

void func_09B1DB58_game_task(char *self) {
    char *p = self + 0x790;
    u8 kind;

    func_09AD0548_game_task((UnkObj_A *)self);
    kind = *(u8 *)(self + 0x1E8);
    if (kind == 0x43 || kind == 0x57) {
        if (*(u8 *)(self + 0x592) >= 2 && *(u8 *)(p + 0x6B) < 2) {
            *(s16 *)(self + 0x550) = 0x708;
        }
    }
}
