/* unit_09AEE1D8: 0x09AEE1D8-0x09AEE2E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE1D8_game_task.
 */
#include "unk_objects.h"

/* func_09AEE1D8_game_task (game_task.ovl, ULES01213): four-step state at
 * 0x1D5. Step 0 advances, clears bit 1 of 0x410 and the byte at 0x280,
 * calls func_09ABAEF0_game_task and sets id 0x4B through
 * func_09AC5228_game_task; steps 1 and 2 wait for bit 0 of 0xBC to clear,
 * then advance and set ids 0x80 and 0x7C; step 3 waits the same way, then
 * advances and calls func_09AE93A8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09AEE1D8_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u32 *)(self + 0x410) &= ~2;
        self[0x280] = 0;
        func_09ABAEF0_game_task((UnkObj_A *)self);
        func_09AC5228_game_task((UnkObj_A *)self, 0x4B, 0, 0);
        break;
    case 1:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0x80, 0, 0);
        }
        break;
    case 2:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0x7C, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)self);
        }
        break;
    }
}
