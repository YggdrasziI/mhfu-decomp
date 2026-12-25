/* unit_09D24378: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24378_em21.
 * Same code as func_09AEE9A0_game_task (src/overlays/game_task/unit_09AEE9A0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D24378_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *self);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E3D8_em21(Unk089BB990 *self);
void func_09D24378_em21(Unk089BB990 *self);
}

void func_09D24378_em21(Unk089BB990 *self) {
    u8 st;

    ((char *)self)[0x4B6] = 2;
    st = self->unk1D5;
    switch (st) {
    case 0:
        self->unk1D5 = st + 1;
        self->unk410 &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x3D, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 = st + 1;
            func_09D1E3D8_em21(self);
        }
        break;
    }
}
