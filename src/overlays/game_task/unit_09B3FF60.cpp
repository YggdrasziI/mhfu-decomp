/* unit_09B3FF60: 0x09B3FF60-0x09B3FFE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3FF60_game_task.
 */
#include "unk_objects.h"

/* func_09B3FF60_game_task: dispatches on the byte at +0x299 (0, 1, 2, 0x10)
 * to one of four state handlers, passing the object through. */

typedef unsigned char u8;

extern "C" {
extern void func_09B3F750_game_task(Unk09AC46B0 *o);
extern void func_09B3F8F0_game_task(Unk09AC46B0 *o);
extern void func_09B3FAE8_game_task(Unk09AC46B0 *o);
extern void func_09B3FD20_game_task(Unk09AC46B0 *o);
void func_09B3FF60_game_task(Unk09AC46B0 *o);
}

void func_09B3FF60_game_task(Unk09AC46B0 *o) {
    switch (o->unk299) {
    case 0:
        func_09B3F750_game_task(o);
        break;
    case 1:
        func_09B3F8F0_game_task(o);
        break;
    case 2:
        func_09B3FAE8_game_task(o);
        break;
    case 0x10:
        func_09B3FD20_game_task(o);
        break;
    }
}
