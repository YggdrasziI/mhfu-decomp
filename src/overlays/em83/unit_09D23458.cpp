/* unit_09D23458: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23458_em83.
 * Same code as func_09D233C0_em83 (src/overlays/em83/unit_09D233C0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D23458_em83 (em83.ovl, ULES01213): two-step state at 0x1D5.
 * Same shape as func_09D23780_em21 (src/overlays/em21/unit_09D23780.c).
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *self);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E850_em83(Unk089BB4A4 *self, s32);
void func_09D23458_em83(Unk089BB4A4 *self);
}

void func_09D23458_em83(Unk089BB4A4 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk410 &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 += 1;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
