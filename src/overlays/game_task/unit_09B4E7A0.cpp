/* unit_09B4E7A0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E7A0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09B4E740_game_task(Unk09AC46B0 *p);
void func_09B4E7A0_game_task(Unk09AC46B0 *p);
}

void func_09B4E7A0_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 0;
        p->unk1D5 += 1;
        p->unk414 = (p->unk322 & 3) * 15 + 30;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            func_09B4E740_game_task(p);
        }
        break;
    }
}
