/* unit_09B601E0: func_09B601E0_game_task, overlay game_task.ovl (ULES01213)
 * Dispatches on the u8 at +0x299: 0 calls func_09B5FC80_game_task, 1 calls
 * func_09B5FED0_game_task. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
extern void func_09B5FC80_game_task(Unk09AC46B0 *);
extern void func_09B5FED0_game_task(Unk09AC46B0 *);
void func_09B601E0_game_task(Unk09AC46B0 *p);
}

void func_09B601E0_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09B5FC80_game_task(p);
        break;
    case 1:
        func_09B5FED0_game_task(p);
        break;
    }
}
