/* unit_09AD0918: 0x09AD0918-0x09AD0998, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0918_game_task.
 */
#include "unk_objects.h"

/* func_09AD0918_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09ACC640_game_task(Unk09AC46B0 *p);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
void func_09AD0918_game_task(Unk09AC46B0 *p);
}

void func_09AD0918_game_task(Unk09AC46B0 *p) {
    if (p->unk521 == 1) {
        func_09ACC640_game_task(p);
    }
    if (p->unk521 == 2) {
        func_09ACC558_game_task(p);
    }
    if (p->unk522 & 0x8) {
        func_09ACC7B8_game_task(p);
    }
    if (p->unk522 & 0x10) {
        func_09ACC930_game_task(p);
    }
}
