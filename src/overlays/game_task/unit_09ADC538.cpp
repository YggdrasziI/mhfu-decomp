/* unit_09ADC538: 0x09ADC538-0x09ADC608, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC538_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09ADBF50_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_09ADC010_game_task(Unk09AC46B0 *);
void func_09ADC538_game_task(Unk09AC46B0 *p);
}

/* func_09ADC538_game_task (game_task.ovl, ULES01213) */
void func_09ADC538_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ADBF50_game_task(p, 0xF, 0, 0);
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            break;
        }
        p->unk1F4 += 0x888;
        if (func_08864408(&p->unk80, 0, 30.0f)) {
            p->unk1D5 += 1;
            p->unk1F4 += 8;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        p->unk1D5 += 1;
        func_09ADC010_game_task(p);
        break;
    }
}
