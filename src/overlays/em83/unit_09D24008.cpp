/* unit_09D24008: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24008_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em83 0x09D24008: two-step action, started then ended on a flag of 0xBC. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E850_em83(Unk089BB4A4 *, s32);
void func_09D24008_em83(Unk089BB4A4 *self);
}

void func_09D24008_em83(Unk089BB4A4 *self) {
    self->unk4B6 = 2;
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x3D, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
