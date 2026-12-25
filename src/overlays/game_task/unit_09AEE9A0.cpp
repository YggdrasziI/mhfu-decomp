/* unit_09AEE9A0: 0x09AEE9A0-0x09AEEA38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE9A0_game_task.
 */
#include "unk_objects.h"

/* func_09AEE9A0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);
void func_09AEE9A0_game_task(Unk09AC46B0 *self);
}

void func_09AEE9A0_game_task(Unk09AC46B0 *self) {
    u8 st;

    ((char *)self)[0x4B6] = 2;
    st = self->unk1D5;
    switch (st) {
    case 0:
        self->unk1D5 = st + 1;
        self->unk410 &= ~2;
        func_09ABAEF0_game_task(self);
        func_09AC5228_game_task(self, 0x3D, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 = st + 1;
            func_09AE93A8_game_task(self);
        }
        break;
    }
}
