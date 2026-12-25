/* unit_09AEEEB8: 0x09AEEEB8-0x09AEEF50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEEEB8_game_task.
 */
#include "unk_objects.h"

/* func_09AEEEB8_game_task (game_task.ovl, ULES01213): two-step state at
 * 0x1D5. Step 0 advances, clears bit 1 of 0x410, calls
 * func_09AC5228_game_task with 0x7C, sets 0x280 and calls
 * func_09ABAEF0_game_task; step 1 waits for bit 0 of 0xBC clear, then
 * advances and calls func_09AE93A8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);

void func_09AEEEB8_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u32 *)(self + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)self, 0x7C, 0, 0);
        self[0x280] = 1;
        func_09ABAEF0_game_task((UnkObj_A *)self);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)self);
        }
        break;
    }
}
