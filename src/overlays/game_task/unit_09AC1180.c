/* unit_09AC1180: 0x09AC1180-0x09AC11E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1180_game_task.
 */
#include "unk_objects.h"

/* func_09AC1180_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

u8 *func_09AC1180_game_task(Unk09AC46B0 *obj, u8 *p) {
    u8 c = *p;

    if (obj->unk511 == 0xFF) {
        obj->unk506 = 1;
        obj->unk508 = 0;
        obj->unk504 = 0xFF;
    } else {
        obj->unk506 = 0xB;
        obj->unk508 = obj->unk511 & 0xF;
        obj->unk504 = c;
    }
    obj->unk50A = obj->unk506;
    obj->unk50C = obj->unk508;
    obj->unk50E = obj->unk504;
    return p + 1;
}
