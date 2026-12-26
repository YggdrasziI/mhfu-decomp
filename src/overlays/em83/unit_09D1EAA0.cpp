/* unit_09D1EAA0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EAA0_em83.
 * Close to func_09D1A5F8_em01 (src/overlays/em01/unit_09D1A5F8.c).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D1EAA0_em83: two-step state machine on the byte at +0x1D5. Step 0
 * resets the mode, clears bit 1 of +0x410 and requests the ids 0x3E9, 0x4B1
 * and 0x579 in slots 0-2 where they are not set yet; step 1 calls
 * func_09D1E850_em83 once +0x6DB is set and bit 0 of +0xBC is clear.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1E850_em83(Unk089BB4A4 *self, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *self, u8 mode, u8 flag);
void func_09D1EAA0_em83(Unk089BB4A4 *self);
}

void func_09D1EAA0_em83(Unk089BB4A4 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        func_09D1E958_em83(self, 0, 0);
        self->unk410 &= ~2;
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 0, 0, 0);
        }
        if (self->unk324[1] != 0x4B1) {
            func_09AC5520(self, 0x4B1, 0, 0, 1);
        }
        if (self->unk324[2] != 0x579) {
            func_09AC5520(self, 0x579, 0, 0, 2);
        }
        break;
    case 1:
        if (self->unk6DB != 0 && (s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
