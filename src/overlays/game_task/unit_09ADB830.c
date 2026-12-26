#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09ADB830: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB830_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09ADBF50_game_task(UnkObj_A *p, int a, int b, int c);
void func_09ADC010_game_task(Unk09AC46B0 *p);

void func_09ADB830_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09ADBF50_game_task((UnkObj_A *)p, 1, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
