/* unit_09ADB908: 0x09ADB908-0x09ADB978, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB908_game_task.
 */
#include "unk_objects.h"

/* func_09ADB908_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ADBF50_game_task(Unk09AC46B0 *p, int a, int b, int c);
extern void func_09ADC010_game_task(Unk09AC46B0 *p);
void func_09ADB908_game_task(Unk09AC46B0 *p);
}

void func_09ADB908_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ADBF50_game_task(p, 3, 0, 0);
        break;
    case 1:
        if ((int)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
