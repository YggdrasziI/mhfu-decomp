/* unit_09ADD278: 0x09ADD278-0x09ADD2F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD278_game_task.
 */
#include "unk_objects.h"

/* func_09ADD278_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ADBF50_game_task(Unk09AC46B0 *p, s32 a, s32 b, s32 c);
extern void func_09ADC010_game_task(Unk09AC46B0 *p);
extern void func_09ABAEF0_game_task(UnkObj_A *self);
void func_09ADD278_game_task(Unk09AC46B0 *p);
}

void func_09ADD278_game_task(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        func_09ADBF50_game_task(p, 0x3C, 0, 0);
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
