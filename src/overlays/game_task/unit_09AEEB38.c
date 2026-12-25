/* unit_09AEEB38: 0x09AEEB38-0x09AEEC20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEEB38_game_task.
 */
#include "unk_objects.h"

/* func_09AEEB38_game_task (game_task.ovl, ULES01213): three-step state at
 * 0x1D5. Step 0 advances, clears bit 1 of 0x410 and the byte at 0x280,
 * sets id 0x79 (argument 0xC) through func_09AC5228_game_task and calls
 * func_09ABAEF0_game_task; step 1 waits for bit 0 of 0xBC to clear, then
 * advances and sets id 0x7C; step 2 waits the same way, then advances,
 * calls func_09AE93A8_game_task, copies the bytes at 0x298-0x299 to
 * 0x460-0x461 and calls func_08865E40.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);
extern void func_08865E40(UnkObj_A *);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09AEEB38_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u32 *)(self + 0x410) &= ~2;
        self[0x280] = 0;
        func_09AC5228_game_task((UnkObj_A *)self, 0x79, 0xC, 0);
        func_09ABAEF0_game_task((UnkObj_A *)self);
        break;
    case 1:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0x7C, 0, 0);
        }
        break;
    case 2:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)self);
            *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
            *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
            func_08865E40((UnkObj_A *)self);
        }
        break;
    }
}
