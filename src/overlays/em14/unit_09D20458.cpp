/* unit_09D20458: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20458_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
extern void func_09D1FB88_em14(Unk089BBD80 *, s32);
extern void func_09D26D28_em14(Unk089BBD80 *, s32, s32, s32, u8);
void func_09D20458_em14(Unk089BBD80 *self);
}

void func_09D20458_em14(Unk089BBD80 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x1C, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1FAB0_em14(self);
        }
        break;
    }
    func_09D1FB88_em14(self, 0);
    func_09D1FB88_em14(self, 2);
    func_09D26D28_em14(self, 2, 0x21, 0x23, 1);
    func_09D26D28_em14(self, 0x6E, 0x1F, 0x23, 1);
}
