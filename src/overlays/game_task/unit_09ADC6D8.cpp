/* unit_09ADC6D8: 0x09ADC6D8-0x09ADC748, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC6D8_game_task.
 */
#include "unk_objects.h"

/* func_09ADC6D8_game_task (game_task.ovl, ULES01213): two-step state at
 * +0x1D5; step 0 runs func_09ADBF50_game_task with 0x12, step 1 waits for
 * bit 0 of the halfword at +0xBC to clear, then calls func_09ADC010_game_task. */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ADBF50_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_09ADC010_game_task(Unk09AC46B0 *);
void func_09ADC6D8_game_task(Unk09AC46B0 *p);
}

void func_09ADC6D8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ADBF50_game_task(p, 0x12, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
