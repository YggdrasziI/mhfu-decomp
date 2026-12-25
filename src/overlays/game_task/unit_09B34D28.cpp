/* unit_09B34D28: 0x09B34D28-0x09B34DB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34D28_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B34D28_game_task(Unk09AC46B0 *p);
}

void func_09B34D28_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk5F7 = 0;
        func_09AC5228_game_task(p, 0x33, 0, 0);
        p->unk414 = 10;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
