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

extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);

void func_09AEE9A0_game_task(char *self) {
    u8 st;

    self[0x4B6] = 2;
    st = *(u8 *)(self + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(self + 0x1D5) = st + 1;
        *(u32 *)(self + 0x410) &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)self);
        func_09AC5228_game_task((UnkObj_A *)self, 0x3D, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) = st + 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)self);
        }
        break;
    }
}
