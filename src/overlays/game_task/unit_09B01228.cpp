/* unit_09B01228: 0x09B01228-0x09B01258, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01228_game_task.
 */
#include "unk_objects.h"

/* func_09B01228_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B01228_game_task(Unk09AC46B0 *p);
}

void func_09B01228_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09B049F0_game_task(p);
        break;
    }
}
