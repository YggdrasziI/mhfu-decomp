/* unit_09D26378: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26378_em82.
 * Same code as func_09D25DA8_em20 (src/overlays/em20/unit_09D25DA8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D26378_em82: two-step state on the byte at +0x1D5. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
void func_09D26378_em82(Unk089BB5A0 *self);
}

void func_09D26378_em82(Unk089BB5A0 *self) {
    Unk089BB5A0_790 *p = &self->unk790;

    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk280 = 2;
        self->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)self, 0x4D, 0, 0);
        if (self->unk244 > -50.0f) {
            self->unk244 = -50.0f;
        }
        func_09ABAEF0((UnkObj_A *)self);
        break;
    case 1:
        if (func_08864348(&self->unk80, 0, 14.0f)) {
            self->unk1D5 += 1;
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)self, 1);
            self->unk244 = 0.0f;
        }
        func_09AC8CF8((UnkObj_A *)self, (char *)&p->unk10);
        break;
    }
}
