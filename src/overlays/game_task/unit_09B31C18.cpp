/* unit_09B31C18: 0x09B31C18-0x09B31CB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31C18_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B31C18_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_09AD7708_game_task(UnkObj_A *p, u16 arg1);

bool func_09B31C18_game_task(Unk09AC46B0 *p, u16 kind) {
    Unk089BCC44_790 *q = (Unk089BCC44_790 *)p->unk790;
    switch (kind) {
    case 0:
        if (q->unk54 != 0) {
            return false;
        }
        break;
    case 1:
        if (q->unk55 != 0) {
            return false;
        }
        break;
    case 2:
        if (q->unk56 != 0) {
            return false;
        }
        break;
    case 6:
        if (func_09AD7708_game_task((UnkObj_A *)p, 2) == 1) {
            return false;
        }
        break;
    }
    return true;
}
}
