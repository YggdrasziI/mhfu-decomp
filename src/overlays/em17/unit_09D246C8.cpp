/* unit_09D246C8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D246C8_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D246C8_em17: two-step state on the byte at +0x1D5 (relative of
 * func_09D25DA8_em20). */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1E7F8_em17(Unk09AC46B0 *);
void func_09D246C8_em17(Unk089BBB88 *self);
}

void func_09D246C8_em17(Unk089BBB88 *self) {
    Unk089BBB88_790 *p = &self->unk790;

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
            func_09D1E7F8_em17((Unk09AC46B0 *)(UnkObj_A *)self);
            self->unk244 = 0.0f;
        }
        func_09AC8CF8((UnkObj_A *)self, (char *)&p->unk40);
        break;
    }
}
