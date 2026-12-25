/* unit_09D1D628: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D628_em82.
 * Same code as func_09D20038_em14 (src/overlays/em14/unit_09D20038.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D628_em82 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1D140_em82(Unk089BB5A0 *);
extern void func_09D1ED58_em82(Unk089BB5A0 *, s32);
extern void func_09D2C9D0_em82(Unk089BB5A0 *, s32, s32, s32, u8);
void func_09D1D628_em82(Unk089BB5A0 *self);
}

void func_09D1D628_em82(Unk089BB5A0 *self) {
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
            func_09D1D140_em82(self);
        }
        break;
    }
    func_09D1ED58_em82(self, 0);
    func_09D1ED58_em82(self, 2);
    func_09D2C9D0_em82(self, 0x20, 0x2F, 0x23, 1);
}
