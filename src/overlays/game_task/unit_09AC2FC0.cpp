/* unit_09AC2FC0: 0x09AC2FC0-0x09AC2FE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2FC0_game_task.
 */
#include "unk_objects.h"

/* func_09AC2FC0_game_task (game_task.ovl, ULES01213) */
extern "C" {
extern void func_09ABAEF0_game_task(UnkObj_A *self);
char *func_09AC2FC0_game_task(Unk09AC46B0 *self, char *arg);
}

char *func_09AC2FC0_game_task(Unk09AC46B0 *self, char *arg) {
    func_09ABAEF0_game_task(self);
    return arg;
}
