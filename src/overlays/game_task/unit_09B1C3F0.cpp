/* unit_09B1C3F0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C3F0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
extern void func_09B1B948_game_task(Unk09AC46B0 *p);
extern void func_09B1BD08_game_task(Unk09AC46B0 *p);
extern void func_09B1BED8_game_task(Unk09AC46B0 *p);
extern void func_09B1C170_game_task(Unk09AC46B0 *p);
void func_09B1C3F0_game_task(Unk09AC46B0 *p);
}

/* func_09B1C3F0_game_task (game_task.ovl, ULES01213): dispatches on the
 * state byte at p[0x299] (0..3) to one of four handlers. */
void func_09B1C3F0_game_task(Unk09AC46B0 *p)
{
    switch (p->unk299) {
    case 0:
        func_09B1B948_game_task(p);
        break;
    case 1:
        func_09B1BD08_game_task(p);
        break;
    case 2:
        func_09B1BED8_game_task(p);
        break;
    case 3:
        func_09B1C170_game_task(p);
        break;
    }
}
