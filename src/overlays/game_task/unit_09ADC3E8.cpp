/* unit_09ADC3E8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC3E8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ADBF50_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3);
extern void func_09ADC010_game_task(Unk09AC46B0 *p);
void func_09ADC3E8_game_task(Unk09AC46B0 *p);
}

void func_09ADC3E8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09ADBF50_game_task(p, 0xC, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09ADBF50_game_task(p, 0xE, 0, 0x1A);
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        func_09ADC010_game_task(p);
        break;
    }
}
