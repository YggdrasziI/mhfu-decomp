/* unit_09AF62F8: 0x09AF62F8-0x09AF6328, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF62F8_game_task.
 */
#include "unk_objects.h"

/* func_09AF62F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AF6260_game_task(Unk09AC46B0 *p);

void func_09AF62F8_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09AF6260_game_task(p);
        break;
    default:
        break;
    }
}
