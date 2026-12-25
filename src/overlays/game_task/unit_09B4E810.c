/* unit_09B4E810: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E810_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09B4E798_game_task(Unk09AC46B0 *p);
void func_09B4E7A0_game_task(Unk09AC46B0 *p);

void func_09B4E810_game_task(Unk09AC46B0 *p) {
    p->unk460 = p->unk298;
    p->unk461 = p->unk299;
    switch (p->unk299) {
    case 0:
        func_09B4E798_game_task(p);
        break;
    case 1:
        func_09B4E7A0_game_task(p);
        break;
    }
}
