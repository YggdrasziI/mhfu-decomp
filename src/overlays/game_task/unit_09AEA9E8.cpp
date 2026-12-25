/* unit_09AEA9E8: 0x09AEA9E8-0x09AEAA88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA9E8_game_task.
 */
#include "unk_objects.h"

/* func_09AEA9E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *p, u16 arg1, u8 flags);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);
void func_09AEA9E8_game_task(Unk09AC46B0 *p);
}

void func_09AEA9E8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 10, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10_game_task(p, 0x40, 0) == 1) {
            p->unk1D5 = p->unk1D5 + 1;
            func_09AE93A8_game_task(p);
        }
        break;
    }
}
