/* unit_09B35A10: 0x09B35A10-0x09B35AE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35A10_game_task.
 */
#include "unk_objects.h"

/* func_09B35A10_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
void func_09B35A10_game_task(Unk09AC46B0 *p, u8 a1);
}

void func_09B35A10_game_task(Unk09AC46B0 *p, u8 a1) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk5F7 = 0;
        if (a1 != 1) {
            if (p->unk1E8 == 0x3D) {
                p->unk769 = 0x19;
            }
            func_09AC5228_game_task(p, 3, 0, 0);
        } else {
            func_09AC5228_game_task(p, 9, 0, 0);
        }
        break;
    case 1:
        if (func_09AD9A10_game_task(p, 0x80, 0) == 1) {
            (p->unk1D5)++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
