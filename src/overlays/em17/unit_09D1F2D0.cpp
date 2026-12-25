/* unit_09D1F2D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F2D0_em17.
 * Same code as func_09D20458_em14 (src/overlays/em14/unit_09D20458.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
extern void func_09D1E838_em17(Unk089BBB88 *, s32);
extern s32 func_09ACB798(Unk09AC46B0 *, s32, s32, s32, s32);
void func_09D1F2D0_em17(Unk089BBB88 *self);
}

void func_09D1F2D0_em17(Unk089BBB88 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x14, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1E7B8_em17(self);
        }
        break;
    }
    func_09D1E838_em17(self, 0);
    func_09D1E838_em17(self, 2);
    func_09ACB798(self, 2, 0x20, 0x23, 1);
    func_09ACB798(self, 0x4A, 0x1F, 0x23, 1);
}
