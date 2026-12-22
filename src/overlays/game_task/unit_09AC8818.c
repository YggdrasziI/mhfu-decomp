/* unit_09AC8818: 0x09AC8818-0x09AC88F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8818_game_task.
 */
#include "unk_objects.h"

/* func_09AC8818_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);

void func_09AC8818_game_task(UnkObj_A *self, u8 a, u8 b) {
    s32 i;

    self->unk298 = a;
    self->unk299 = b;
    self->unk1D5 = 0;
    self->unk1D6 = 0;
    self->unk1D7 = 0;
    if (!(u8)func_08865CB8(self, 1, 8) && !(u8)func_08865CB8(self, 1, 2) &&
        !(u8)func_08865CB8(self, 1, 10)) {
        for (i = 0; i < 4; i++) {
            *(u8 *)((char *)self + 0x1A8 + i) = 0;
            *(s16 *)((char *)self + 0x1B8 + i * 2) = 0;
            *(s16 *)((char *)self + 0x1B0 + i * 2) = 0;
        }
    }
    func_08865CEC(self, 0);
    *(s32 *)((char *)self + 0x288) &= 0x100100;
    *(s32 *)((char *)self + 0x28C) = 0;
}
