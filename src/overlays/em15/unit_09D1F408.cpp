/* unit_09D1F408: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F408_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern s32 func_09ACB798(Unk09AC46B0 *, s32, s32, s32, s32);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
extern void func_09D1ECB0_em15(Unk089BBC84 *self, s32 i);
void func_09D1F408_em15(Unk089BBC84 *self);
}

void func_09D1F408_em15(Unk089BBC84 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x14, 0, 0);
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 0xA, 0, 0);
        }
        if (self->unk324[2] != 0x4B1) {
            func_09AC5520(self, 0x579, 0xA, 0, 2);
        }
        break;
    case 1:
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1EBE8_em15(self);
        }
        break;
    }
    func_09D1ECB0_em15(self, 0);
    func_09D1ECB0_em15(self, 2);
    func_09ACB798(self, 2, 0x20, 0x23, 1);
    func_09ACB798(self, 0x4A, 0x1F, 0x23, 1);
}
