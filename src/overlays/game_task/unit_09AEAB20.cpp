/* unit_09AEAB20: 0x09AEAB20-0x09AEABB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEAB20_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
void func_09AEAB20_game_task(Unk09AC46B0 *p);
}

void func_09AEAB20_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 4;
        func_09AC5228_game_task(p, 0x6D, 0, 0);
        break;
    case 1:
        if (p->unk6DB != 0) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 += 1;
                func_09AE93E8_game_task(p);
            }
        }
        break;
    }
}
