/* unit_09ADC490: 0x09ADC490-0x09ADC538, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC490_game_task.
 */
#include "unk_objects.h"

/* func_09ADC490_game_task: steps the state byte at +0x1D5: state 0 calls
 * func_09ADBF50_game_task(p, 0xD, 0, 0); states 1 and 2 wait for bit 0 of
 * the halfword at +0xBC to clear, then call func_09ADBF50_game_task(p, 0xE,
 * 0, 0x1A) or func_09ADC010_game_task(p). C++ for the bool flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09ADBF50_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09ADC010_game_task(Unk09AC46B0 *p);

extern "C" void func_09ADC490_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        func_09ADBF50_game_task(p, 0xD, 0, 0);
        break;
    case 1:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        p->unk1D5 = p->unk1D5 + 1;
        func_09ADBF50_game_task(p, 0xE, 0, 0x1A);
        break;
    case 2:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        p->unk1D5 = p->unk1D5 + 1;
        func_09ADC010_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    }
}
