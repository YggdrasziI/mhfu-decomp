/* unit_09D1F008: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F008_em15.
 * Same code as the start of func_09D1F2D0_em17 (src/overlays/em17/unit_09D1F2D0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
void func_09D1F008_em15(Unk089BBC84 *self);
}

void func_09D1F008_em15(Unk089BBC84 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x66, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1EBE8_em15(self);
        }
        break;
    }
}
