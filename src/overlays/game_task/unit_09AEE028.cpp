/* unit_09AEE028: 0x09AEE028-0x09AEE0B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE028_game_task.
 */
#include "unk_objects.h"

/* func_09AEE028_game_task (game_task.ovl, ULES01213): two-step state at
 * 0x1D5. Step 0 advances, clears bit 1 of 0x410, calls
 * func_09ABAEF0_game_task and func_09AC5228_game_task(self, 0x42, 0, 0);
 * step 1 waits for bit 0 of 0xBC to clear, then advances and calls
 * func_09AE93A8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ABAEF0_game_task(UnkObj_A *self);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);
void func_09AEE028_game_task(Unk09AC46B0 *self);
}

void func_09AEE028_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk410 &= ~2;
        func_09ABAEF0_game_task(self);
        func_09AC5228_game_task(self, 0x42, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 += 1;
            func_09AE93A8_game_task(self);
        }
        break;
    }
}
