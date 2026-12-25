/* unit_09B1C7F8: 0x09B1C7F8-0x09B1C898, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C7F8_game_task.
 */
#include "unk_objects.h"

/* func_09B1C7F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09B1C478_game_task(Unk09AC46B0 *o);
extern void func_09B1C5B0_game_task(Unk09AC46B0 *o);
extern void func_09B1C768_game_task(Unk09AC46B0 *o);
extern void func_09B1C7B0_game_task(Unk09AC46B0 *o);
extern void func_09B1B730_game_task(Unk09AC46B0 *o);
void func_09B1C7F8_game_task(Unk09AC46B0 *o);
}

void func_09B1C7F8_game_task(Unk09AC46B0 *o) {
    switch (o->unk299) {
    case 0:
        func_09B1C478_game_task(o);
        break;
    case 1:
        func_09B1C5B0_game_task(o);
        break;
    case 2:
        func_09B1C768_game_task(o);
        break;
    case 3:
        func_09B1C7B0_game_task(o);
        break;
    case 0x10:
        func_09B1B730_game_task(o);
        break;
    }
}
