/* unit_09ACD4B0: 0x09ACD4B0-0x09ACD4E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD4B0_game_task.
 */
#include "unk_objects.h"

/* func_09ACD4B0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_08866050(UnkObj_A *arg0);
void func_09ACD4B0_game_task(Unk09AC46B0 *arg0);
}

void func_09ACD4B0_game_task(Unk09AC46B0 *arg0) {
    u8 kind = arg0->unk1E8;

    if (kind == 9 || kind == 0x17) {
        func_08866050(arg0);
    }
}
