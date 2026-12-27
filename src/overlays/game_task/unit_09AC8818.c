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

extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);

void func_09AC8818_game_task(Unk09A652A0 *self, unsigned short a, unsigned short b) {
    s32 i;

    self->unk298 = a;
    self->unk299 = b;
    self->unk1D5 = 0;
    self->unk1D6 = 0;
    self->unk1D7 = 0;
    if (func_08865CB8((UnkObj_A *)self, 1, 8) == 0 && func_08865CB8((UnkObj_A *)self, 1, 2) == 0 &&
        func_08865CB8((UnkObj_A *)self, 1, 10) == 0) {
        for (i = 0; i < 4; i++) {
            self->unk80.unk128[i] = 0;
            *(s16 *)&self->unk80.unk138[i] = 0;
            *(s16 *)&self->unk80.unk130[i] = 0;
        }
    }
    func_08865CEC((UnkObj_A *)self, 0);
    self->unk288 &= 0x100100;
    self->unk28C = 0;
}
