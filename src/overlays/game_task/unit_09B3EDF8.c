/* unit_09B3EDF8: 0x09B3EDF8-0x09B3F090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3EDF8_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09B3EDF8_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AD8638_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

void func_09B3EDF8_game_task(Unk09AC46B0 *self, s32 arg1) {
    self->unk4B4 = 5;
    self->unk35E = 5;
    switch (self->unk1D5) {
    case 0:
        func_09AD8638_game_task((UnkObj_A *)self);
        self->unk1D5 += 1;
        self->unk280 = 0;
        self->unk613 = 1;
        func_09AC5228_game_task((UnkObj_A *)self, 4, 0, 0);
        switch ((u8)arg1) {
        default:
            self->unk200 = 11000.0f;
            self->unk204 = 288.0f;
            self->unk208 = 11500.0f;
            self->unk1F0 = 0;
            self->unk1F4 = 0x1000;
            self->unk1F8 = 0;
            self->unk414 = 0x1B8;
            break;
        case 1:
            self->unk200 = 10000.0f;
            self->unk204 = 288.0f;
            self->unk208 = 10380.0f;
            self->unk1F0 = 0;
            self->unk1F4 = 0x1400;
            self->unk1F8 = 0;
            self->unk414 = 0x1E0;
            break;
        case 2:
            self->unk200 = 9900.0f;
            self->unk204 = 288.0f;
            self->unk208 = 11819.0f;
            self->unk1F0 = 0;
            self->unk1F4 = 0x2000;
            self->unk1F8 = 0;
            self->unk414 = 0x1FE;
            break;
        }
        break;
    case 1:
        self->unk613 = 1;
        if (--self->unk414 <= 0) {
            self->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0x16, 0, 0);
        }
        break;
    case 2:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0x33, 0, 0);
        }
        break;
    case 3:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 += 1;
            self->unk1D7 = 0;
            func_09AC5228_game_task((UnkObj_A *)self, 0x34, 0, 0);
        }
        break;
    case 4:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (self->unk1D7 == 0) {
                self->unk1D7 = 1;
                func_09AC5228_game_task((UnkObj_A *)self, 0x33, 0, 0);
            } else {
                self->unk1D7 = 0;
                func_09AC5228_game_task((UnkObj_A *)self, 0x34, 0, 0);
            }
        }
        if (func_0884FB38(D_089CC438, 0x14A) == 1) {
            self->unk1D5 += 1;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)self, 0, 0);
        }
        break;
    }
}
