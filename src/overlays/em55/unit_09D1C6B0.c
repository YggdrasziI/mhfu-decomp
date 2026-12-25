/* func_09D1C6B0_em55 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228(UnkObj_A *self, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(Unk09AC46B0 *self);
extern void func_09D20B08_em55(UnkObj_A *self);
extern void func_09D20400_em55(UnkObj_A *self, s32 a1);

void func_09D1C6B0_em55(UnkObj_A *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        self->unk280 = 0;
        func_09AC5228(self, 0x29, 0, 0);
        break;
    case 1:
        if (func_08864348(&self->unk80, 0, 200.0f)) {
            func_09D20B08_em55(self);
            func_09D20400_em55(self, 1);
        }
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1B0F0_em55((Unk09AC46B0 *)self);
        }
        break;
    }
}
