/* unit_09AE9550: 0x09AE9550-0x09AE9640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9550_game_task.
 */
#include "unk_objects.h"

/* func_09AE9550_game_task (game_task.ovl, ULES01213): two-step state at
 * 0x1D5. Step 0 clears a few fields and sets ids 0x3E9/0x4B1/0x579 in the
 * three slots through func_09AC5520_game_task when they differ; step 1
 * waits for the flag at 0x6DB with bit 0 of 0xBC clear, then advances and
 * calls func_09AE93A8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5520_game_task(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);

void func_09AE9550_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        self[0x280] = 0;
        *(u32 *)(self + 0x410) &= ~2;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5520_game_task((UnkObj_A *)self, 0x3E9, 0, 0, 0);
        }
        if (*(u16 *)(self + 0x326) != 0x4B1) {
            func_09AC5520_game_task((UnkObj_A *)self, 0x4B1, 0, 0, 1);
        }
        if (*(u16 *)(self + 0x328) != 0x579) {
            func_09AC5520_game_task((UnkObj_A *)self, 0x579, 0, 0, 2);
        }
        break;
    case 1:
        if (*(u8 *)(self + 0x6DB) != 0 && (s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)self);
        }
        break;
    }
}
