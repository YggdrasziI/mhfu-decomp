/* unit_09D1EFE0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EFE0_em07.
 */
#include "unk_objects.h"

/* func_09D1EFE0_em07 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1EC00_em07(Unk09AC46B0 *self);
void func_09D1EFE0_em07(Unk09AC46B0 *self);
}

void func_09D1EFE0_em07(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        self->unk280 = 1;
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 10, 0, 0);
        }
        if (self->unk324[1] != 0x4B1) {
            func_09AC5520(self, 0x4B1, 10, 0, 1);
        }
        if (self->unk324[2] != 0x579) {
            func_09AC5520(self, 0x579, 10, 0, 2);
        }
        self->unk414 = 30;
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            if (--self->unk414 > 0) {
                break;
            }
        }
        (self->unk1D5)++;
        func_09D1EC00_em07(self);
        break;
    }
}
