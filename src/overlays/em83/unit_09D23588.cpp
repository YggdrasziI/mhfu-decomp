/* unit_09D23588: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23588_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D23588_em83: four-step state machine on the byte at +0x1D5. Step 0
 * clears bit 1 of +0x410, resets the mode and calls func_09AC5228 with 0x4B;
 * steps 1 and 2 call it with 0x80 and 0x7C, and step 3 calls
 * func_09D1E850_em83, each once bit 0 of +0xBC is clear.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *self);
extern void func_09AC5228(UnkObj_A *self, s32 a1, s32 a2, s32 a3);
extern void func_09D1E850_em83(Unk089BB4A4 *self, s32 a1);
extern void func_09D1E958_em83(Unk089BB4A4 *self, u8 mode, u8 flag);
void func_09D23588_em83(Unk089BB4A4 *self);
}

void func_09D23588_em83(Unk089BB4A4 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        self->unk410 &= ~2;
        func_09D1E958_em83(self, 0, 0);
        func_09ABAEF0(self);
        func_09AC5228(self, 0x4B, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_09AC5228(self, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_09AC5228(self, 0x7C, 0, 0);
        }
        break;
    case 3:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
