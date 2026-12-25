/* unit_09AEAF60: 0x09AEAF60-0x09AEB0C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEAF60_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AEAF60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09ACF980_game_task(UnkObj_A *self, char *out, f32 dy, f32 dd);
extern void func_09AC8CF8_game_task(UnkObj_A *o, char *ang);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09AE93E8_game_task(Unk09AC46B0 *obj);
extern void func_09AF1808_game_task(UnkObj_A *obj, f32 x);
void func_09AEAF60_game_task(Unk089BC26C *self, u8 flag);
}

void func_09AEAF60_game_task(Unk089BC26C *self, u8 flag) {
    Unk089BC26C_790 *w = &self->unk790;

    if (flag == 1) {
        self->unk523 = 1;
        self->unk4B4 = 5;
        self->unk35E = 5;
        self->unk2BA = 5;
    }
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 = self->unk1D5 + 1;
        self->unk410 &= ~2;
        self->unk280 = 4;
        func_09AC5228_game_task((UnkObj_A *)self, 0x67, 0, 0);
        func_08865E40((UnkObj_A *)self);
        self->unk248 = 30.0f;
        self->unk258 = 10.0f;
        break;
    case 1:
        if (func_08864408(&self->unk80, 0, 30.0f)) {
            func_09ACF980_game_task((UnkObj_A *)self, (char *)&w->unk20, 0.0f, 0.0f);
            w->unk24 = self->unk1F4;
            w->unk28 = 0;
            func_09AC8CF8_game_task((UnkObj_A *)self, (char *)&w->unk20);
            if (self->unk248 >= 100.0f) {
                self->unk248 = 100.0f;
            }
            if (func_09AD9A10_game_task((UnkObj_A *)self, 0x40, 2) == 1) {
                self->unk1D5 = self->unk1D5 + 1;
                func_09AE93E8_game_task((Unk09AC46B0 *)(UnkObj_A *)self);
            }
            func_09AF1808_game_task((UnkObj_A *)self, 8.0f);
        }
        break;
    }
}
