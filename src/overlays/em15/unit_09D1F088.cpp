/* unit_09D1F088: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F088_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
extern void func_09D1ECB0_em15(Unk089BBC84 *self, s32 i);
void func_09D1F088_em15(Unk089BBC84 *self);
}

void func_09D1F088_em15(Unk089BBC84 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x18, 0, 0);
        func_09AC5520(self, 0x3E9, 0xA, 0, 0);
        func_09AC5520(self, 0x579, 0xA, 0, 2);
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
}
