/* unit_09D1D4C0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D4C0_em82.
 * Same code as func_09D1FAF0_em02 (src/overlays/em02/unit_09D1FAF0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D4C0_em82 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09D1D4C0_em82(Unk089BB5A0 *self);
}

void func_09D1D4C0_em82(Unk089BB5A0 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 10, 0, 0);
        }
        if (self->unk324[1] != 0x44D) {
            func_09AC5520(self, 0x4B1, 10, 0, 1);
        }
        if (self->unk324[2] != 0x4B1) {
            func_09AC5520(self, 0x579, 10, 0, 2);
        }
        break;
    case 1:
        if (--self->unk414 <= 0) {
            self->unk4B5 = 1;
        }
        break;
    }
}
