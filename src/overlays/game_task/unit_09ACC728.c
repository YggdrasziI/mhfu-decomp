/* unit_09ACC728: 0x09ACC728-0x09ACC7B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC728_game_task.
 */
#include "unk_objects.h"

/* func_09ACC728_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ACC640_game_task(Unk09AC46B0 *);
extern void func_09ACC558_game_task(Unk09AC46B0 *);
extern void func_09ACC930_game_task(Unk09AC46B0 *);

void func_09ACC728_game_task(Unk09AC46B0 *p) {
    if (p->unk522 & 1) {
        func_09ACC640_game_task(p);
    }
    if (p->unk522 & 2) {
        func_09ACC558_game_task(p);
    }
    if (p->unk522 & 0x10) {
        func_09ACC930_game_task(p);
    }
    p->unk521 = p->unk3CF = 4;
    p->unk522 |= 8;
    p->unk523 = 1;
    p->unk780 = 0x1518;
}
