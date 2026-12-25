/* unit_09B607B8: func_09B607B8_game_task, overlay game_task.ovl (ULES01213)
 * Dispatches on the u8 state at +0x298 (0..7) to one of eight handlers,
 * each called with the object. Owns the jump table at 0x09C0FBC8 (8 words).
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

extern void func_09B5DD30_game_task(Unk09AC46B0 *);
extern void func_09B5E450_game_task(Unk09AC46B0 *);
extern void func_09B5EA60_game_task(Unk09AC46B0 *);
extern void func_09B5EE38_game_task(Unk09AC46B0 *);
extern void func_09B5F5A8_game_task(Unk09AC46B0 *);
extern void func_09B5FC18_game_task(Unk09AC46B0 *);
extern void func_09B601E0_game_task(Unk09AC46B0 *);
extern void func_09B60230_game_task(Unk09AC46B0 *);

void func_09B607B8_game_task(Unk09AC46B0 *p) {
    switch (p->unk298) {
    case 0:
        func_09B5DD30_game_task(p);
        break;
    case 1:
        func_09B5E450_game_task(p);
        break;
    case 2:
        func_09B5EA60_game_task(p);
        break;
    case 3:
        func_09B5EE38_game_task(p);
        break;
    case 4:
        func_09B5F5A8_game_task(p);
        break;
    case 5:
        func_09B5FC18_game_task(p);
        break;
    case 6:
        func_09B601E0_game_task(p);
        break;
    case 7:
        func_09B60230_game_task(p);
        break;
    }
}
