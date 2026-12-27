/* unit_09ACC8A0: 0x09ACC8A0-0x09ACC930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC8A0_game_task.
 */

/* func_09ACC8A0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

#include "unk_objects.h"

extern void func_09ACC558_game_task(Unk09AC46B0 *);
extern void func_09ACC640_game_task(Unk09AC46B0 *);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *);

void func_09ACC8A0_game_task(Unk09AC46B0 *p) {
    if (p->unk522 & 8) {
        func_09ACC7B8_game_task(p);
    }
    if (p->unk522 & 1) {
        func_09ACC640_game_task(p);
    }
    if (p->unk522 & 2) {
        func_09ACC558_game_task(p);
    }
    p->unk3CF = 4;
    p->unk521 = 5;
    p->unk522 |= 0x10;
    p->unk523 = 1;
    p->unk782 = 0x1518;
}
