/* unit_09AF6CF8: 0x09AF6CF8-0x09AF6DC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6CF8_game_task.
 */
#include "unk_objects.h"

/* func_09AF6CF8_game_task (game_task.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5 (meaning is a hypothesis); field names
 * are raw offsets.
 */
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AF4288_game_task(Unk09AC46B0 *p);

void func_09AF6CF8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x3C, 0, 0);
        p->unk1F4 = p->unk360 + 0x8000;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x40, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
