/* unit_09D20038: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20038_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20038_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
extern void func_09D1FB88_em14(Unk089BBD80 *, s32);
extern void func_09D26D28_em14(Unk089BBD80 *, s32, s32, s32, u8);
void func_09D20038_em14(Unk089BBD80 *self);
}

void func_09D20038_em14(Unk089BBD80 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x18, 0, 0);
        func_09AC5520(self, 0x3E9, 10, 0, 0);
        func_09AC5520(self, 0x579, 10, 0, 2);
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
    func_09D26D28_em14(self, 0x24, 0x2F, 0x23, 1);
}
