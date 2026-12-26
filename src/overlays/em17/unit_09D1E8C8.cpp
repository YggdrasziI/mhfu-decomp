/* unit_09D1E8C8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E8C8_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09D1E8C8_em17(Unk089BBB88 *self);
}

void func_09D1E8C8_em17(Unk089BBB88 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 10, 0, 0);
        }
        if (self->unk324[1] != 0x44D) {
            func_09AC5520(self, 0xC9, 10, 0, 1);
        }
        if (self->unk324[2] != 0x4B1) {
            func_09AC5520(self, 0x579, 10, 0, 2);
        }
        break;
    case 1:
        if (--self->unk414 <= 0) {
            self->unk4B5 = 1;
        }
        break;
    }
}
