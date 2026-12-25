/* unit_09B555B0: 0x09B555B0-0x09B55730, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B555B0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B555B0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" void func_09ABAEF0_game_task(UnkObj_A *p);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_08865E40(UnkObj_A *p);
extern "C" void func_09AC8DE0_game_task(UnkObj_A *p, char *q);
extern "C" void func_09B52478_game_task(Unk09AC46B0 *p);

extern "C" void func_09B555B0_game_task(Unk09AC46B0 *self) {
    Unk089BCE3C_790 *w = (Unk089BCE3C_790 *)self->unk790;

    switch (self->unk1D5) {
    case 0:
        self->unk1D5 = self->unk1D5 + 1;
        self->unk280 = 2;
        func_09ABAEF0_game_task((UnkObj_A *)self);
        func_09AC5228_game_task((UnkObj_A *)self, 0x45, 0, 0);
        func_08865E40((UnkObj_A *)self);
        if (self->unk244 > -5.0f) {
            self->unk244 = -5.0f;
        }
        *(s32 *)&self->unk250 = 0;
        self->unk254 = -1.0f;
        *(s32 *)&self->unk258 = 0;
        w->unk20 = 0;
        w->unk28 = 0;
        break;
    case 1:
        w->unk24 = self->unk1F4;
        func_09AC8DE0_game_task((UnkObj_A *)self, (char *)&w->unk20);
        if (self->unk204 <= self->unk2CC) {
            self->unk1D5 = self->unk1D5 + 1;
            self->unk204 = self->unk2CC;
            self->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)self, 0x46, 0, 0);
            func_08865E40((UnkObj_A *)self);
        }
        break;
    case 2:
        if ((bool)(self->unk80.unk10[0].unk2C & 1) == 0) {
            self->unk1D5 = self->unk1D5 + 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0x40, 0, 0);
        }
        break;
    case 3:
        if ((bool)(self->unk80.unk10[0].unk2C & 1) == 0) {
            self->unk1D5 = self->unk1D5 + 1;
            func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)self);
            func_08865E40((UnkObj_A *)self);
        }
        break;
    }
}
