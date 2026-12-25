/* unit_09ADB978: 0x09ADB978-0x09ADB9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB978_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09ADBF50_game_task(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09ADC010_game_task(Unk09AC46B0 *p);

extern "C" void func_09ADB978_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09ADBF50_game_task(p, 4, 0, 0);
        break;
    case 1:
        if ((bool) (p->unk80.unk10[0].unk2C & 1) == 0) {
            (p->unk1D5)++;
            func_09ADC010_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
