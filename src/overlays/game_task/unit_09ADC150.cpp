/* unit_09ADC150: 0x09ADC150-0x09ADC1D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC150_game_task.
 */
#include "unk_objects.h"

/* func_09ADC150_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern u8 func_09AD9A10_game_task(UnkObj_A *p, u16 arg1, u8 flags);
extern void func_09ADBF50_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_09ADC010_game_task(Unk09AC46B0 *);
void func_09ADC150_game_task(Unk09AC46B0 *p);
}

void func_09ADC150_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ADBF50_game_task(p, 9, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10_game_task(p, 0x40, 0) == 1) {
            p->unk1D5 += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
