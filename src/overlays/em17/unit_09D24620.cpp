/* unit_09D24620: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24620_em17.
 * Same code as func_09D24578_em17 (src/overlays/em17/unit_09D24578.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D24620_em17: two-step state machine on the byte at +0x1D5
 * (shorter form of func_09D25C68_em01). */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *self);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *self);
void func_09D24620_em17(Unk089BBB88 *self);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D24620_em17(Unk089BBB88 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        ((char *)self)[0x280] = 0;
        self->unk410 &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x45, 0, 0);
        break;
    case 1:
        if (!is_busy(self)) {
            self->unk1D5 += 1;
            func_09D1E7B8_em17(self);
            self->unk460 = self->unk298;
            self->unk461 = self->unk299;
        }
        break;
    }
}
