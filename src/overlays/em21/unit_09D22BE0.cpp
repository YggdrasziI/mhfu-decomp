/* unit_09D22BE0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22BE0_em21.
 * Same code as func_09D22400_em21 (src/overlays/em21/unit_09D22400.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22BE0_em21 (em21.ovl, ULES01213): two-step state at 0x1D5.
 * Step 0 advances, clears bit 1 of 0x410, calls func_09D1E460_em21(self, 0, 0)
 * and func_09AC5228(self, 0x88, 0, 0); step 1 waits for bit 0 of 0xBC to
 * clear, then advances and calls func_09D1E3D8_em21.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E3D8_em21(Unk089BB990 *self);
void func_09D22BE0_em21(Unk089BB990 *self);
}

void func_09D22BE0_em21(Unk089BB990 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk410 &= ~2;
        func_09D1E460_em21(self, 0, 0);
        func_09AC5228(self, 0x88, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 += 1;
            func_09D1E3D8_em21(self);
        }
        break;
    }
}
