/* unit_09D1EC78: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EC78_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * em83 overlay, 0x09D1EC78: two-step state machine. Step 0 clears flag 2 of
 * the word at +0x410, starts a 60-frame timer and calls func_08865A64; step 1
 * waits for the timer and the byte at +0x6DB, then calls func_09D1E850_em83.
 */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;

extern "C" {
extern void func_08865A64(UnkObj_A *self, u32 mask);
extern void func_09D1E850_em83(Unk089BB4A4 *self, s32 arg1);
void func_09D1EC78_em83(Unk089BB4A4 *self);
}

void func_09D1EC78_em83(Unk089BB4A4 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        self->unk410 &= ~2;
        self->unk414 = 60;
        func_08865A64(self, 0x20000);
        break;
    case 1:
        if (self->unk414 > 0) {
            self->unk414--;
        }
        if (self->unk414 <= 0 && self->unk6DB != 0) {
            self->unk1D5++;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
