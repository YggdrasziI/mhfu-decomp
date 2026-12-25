/* unit_09D22870: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22870_em83.
 * Close to func_09D1FA10_em21 (src/overlays/em21/unit_09D1FA10.c).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D22870_em83: sets the byte at +0x4C0 to 2, then runs a two-step state
 * machine on the byte at +0x1D5. Step 0 clears bit 1 of +0x410 and makes two
 * setup calls; step 1 calls func_09D1E8D0_em83 once +0x6DB is set and bit 0 of
 * +0xBC is clear.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *self, u8 mode, u8 flag);
void func_09D22870_em83(Unk089BB4A4 *self);
}

void func_09D22870_em83(Unk089BB4A4 *self) {
    self->unk4C0 = 2;
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        func_09AC5228(self, 100, 0, 0);
        func_09D1E958_em83(self, 4, 0);
        break;
    case 1:
        if (self->unk6DB != 0 && (s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1E8D0_em83(self, 1);
        }
        break;
    }
}
