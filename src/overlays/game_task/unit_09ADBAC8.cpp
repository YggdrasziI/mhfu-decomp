/* unit_09ADBAC8: 0x09ADBAC8-0x09ADBBD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADBAC8_game_task.
 */

/* func_09ADBAC8_game_task: small state machine on the byte at +0x1D5.
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09ACC3A0_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ADF818_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);

void func_09ADBAC8_game_task(Unk09AC46B0 *o) {
    u8 state;

    func_09AD8778_game_task(o, 2);
    o->unk4B6 = 2;
    state = o->unk1D5;
    switch (state) {
    case 0:
        o->unk1D5 = state + 1;
        func_09ACC3A0_game_task(o);
        func_09AC5228_game_task(o, 0x41, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = state + 1;
            func_09AC5228_game_task(o, 0x43, 0, 0);
        }
        break;
    case 2:
        if (o->unk414 % 135 == 0) {
            func_09ADF818_game_task(o, 0x15, 0x17);
        }
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(0, 9, 4);
        }
        break;
    }
}
}
