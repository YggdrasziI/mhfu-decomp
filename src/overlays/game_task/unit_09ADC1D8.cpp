/* unit_09ADC1D8: 0x09ADC1D8-0x09ADC2B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC1D8_game_task.
 */
#include "unk_objects.h"

/* func_09ADC1D8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09ADBF50_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_09ADC010_game_task(Unk09AC46B0 *);
void func_09ADC1D8_game_task(Unk09AC46B0 *p);
}

void func_09ADC1D8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ADBF50_game_task(p, 10, 0, 0);
        break;
    case 1:
        if (func_09AD9A10_game_task(p, 0x40, 0) == 1 && (s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09ADBF50_game_task(p, 14, 4, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
