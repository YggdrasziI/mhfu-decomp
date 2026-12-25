/* unit_09D22718: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22718_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em83 overlay, 0x09D22718-0x09D227CC: two-step state handler (step at +0x1D5). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
void func_09D22718_em83(Unk089BB4A4 *self);
}

void func_09D22718_em83(Unk089BB4A4 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        func_09D1E958_em83(self, 4, 0);
        self->unk4B6 = 2;
        func_09AC5228(self, 0x83, 0, 0);
        break;
    case 1:
        self->unk4B6 = 2;
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            self->unk4B6 = 0;
            func_09D1E8D0_em83(self, 0);
        }
        break;
    }
}
