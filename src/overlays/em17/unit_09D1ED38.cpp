/* unit_09D1ED38: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ED38_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1ED38_em17 (em17.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
extern void func_09D1E838_em17(Unk089BBB88 *, s32);
extern s32 func_09ACB798(Unk09AC46B0 *, s32, s32, s32, s32);
void func_09D1ED38_em17(Unk089BBB88 *self);
}

void func_09D1ED38_em17(Unk089BBB88 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x19, 0, 0);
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
    func_09ACB798(self, 0x20, 0x20, 0x23, 1);
    func_09ACB798(self, 0xA0, 0x17, 0x23, 1);
}
