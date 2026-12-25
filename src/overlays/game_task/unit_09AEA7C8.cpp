/* unit_09AEA7C8: 0x09AEA7C8-0x09AEA868, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA7C8_game_task.
 */
#include "unk_objects.h"

/* func_09AEA7C8_game_task (game_task.ovl, ULES01213): two-step state at
 * 0x1D5. Step 0 advances, clears bit 1 of 0x410 and the byte at 0x280,
 * then calls func_09AC5228_game_task(self, 3, 0, 0); step 1 waits for
 * func_09AD9A10_game_task(self, 0x40, 0) to return 1, then advances and
 * calls func_09AE93A8_game_task.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09AE93A8_game_task(Unk09AC46B0 *self);
void func_09AEA7C8_game_task(Unk09AC46B0 *self);
}

void func_09AEA7C8_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk410 &= ~2;
        ((char *)self)[0x280] = 0;
        func_09AC5228_game_task(self, 3, 0, 0);
        break;
    case 1:
        if (func_09AD9A10_game_task(self, 0x40, 0) == 1) {
            self->unk1D5 += 1;
            func_09AE93A8_game_task(self);
        }
        break;
    }
}
