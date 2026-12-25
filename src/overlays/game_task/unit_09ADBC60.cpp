/* unit_09ADBC60: 0x09ADBC60-0x09ADBCE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADBC60_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACC7B8_game_task(Unk09AC46B0 *p);
extern void func_09ADC010_game_task(Unk09AC46B0 *p);
void func_09ADBC60_game_task(Unk09AC46B0 *p);
}

/* func_09ADBC60_game_task (game_task.ovl, ULES01213) */
void func_09ADBC60_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task(p, 0x45, 0, 0);
        func_09ACC7B8_game_task(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        p->unk523 = 0;
        p->unk1D5 += 1;
        func_09ADC010_game_task(p);
        break;
    }
}
