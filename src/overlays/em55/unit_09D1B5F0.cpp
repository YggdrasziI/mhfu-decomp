/* unit_09D1B5F0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B5F0_em55.
 * Same code as func_09D1F0E0_em07 (src/overlays/em07/unit_09D1F0E0.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D1B5F0_em55 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *self, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(Unk09AC46B0 *self);
void func_09D1B5F0_em55(UnkObj_A *self);
}

void func_09D1B5F0_em55(UnkObj_A *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        self->unk280 = 0;
        func_09AC5228(self, 12, 0, 0);
        self->unk414 = 30;
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            if (--self->unk414 > 0) {
                break;
            }
        }
        (self->unk1D5)++;
        func_09D1B0F0_em55((Unk09AC46B0 *)self);
        break;
    }
}
