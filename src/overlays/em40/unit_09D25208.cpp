/* unit_09D25208: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25208_em40.
 * Same code as func_09D25B58_em20 (src/overlays/em20/unit_09D25B58.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D25208_em40: four-step state machine on the byte at +0x1D5,
 * timer at +0x414 (same shape as func_09AEEB38_game_task). */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *self);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1CDC8_em40(Unk089BB798 *self);
void func_09D25208_em40(Unk089BB798 *self);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D25208_em40(Unk089BB798 *self) {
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
            self->unk414 = 0;
            func_09AC5228(self, 0x46, 0, 0);
        }
        break;
    case 2:
        if (++self->unk414 >= 0x78) {
            self->unk1D5 += 1;
            func_09AC5228(self, 0x47, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(self)) {
            self->unk1D5 += 1;
            func_09D1CDC8_em40(self);
            self->unk460 = self->unk298;
            self->unk461 = self->unk299;
        }
        break;
    }
}
