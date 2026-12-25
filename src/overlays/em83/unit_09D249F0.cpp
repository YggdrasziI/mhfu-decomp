/* unit_09D249F0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D249F0_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D249F0_em83 (em83.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_09D1E850_em83(Unk089BB4A4 *, s32);
void func_09D249F0_em83(Unk089BB4A4 *self);
}

void func_09D249F0_em83(Unk089BB4A4 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        func_09D1E958_em83(self, 0, 0);
        func_09AC5228(self, 0x79, 0xC, 0);
        func_09ABAEF0(self);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09AC5228(self, 0x7C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1E850_em83(self, 0);
            self->unk460 = self->unk298;
            self->unk461 = self->unk299;
            func_08865E40(self);
        }
        break;
    }
}
