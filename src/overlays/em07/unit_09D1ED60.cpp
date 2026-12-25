/* func_09D1ED60_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *self, s32 idx, s32 a2, s32 a3);
extern void func_09D1EC00_em07(Unk09AC46B0 *self);
void func_09D1ED60_em07(Unk09AC46B0 *self);
}

void func_09D1ED60_em07(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        self->unk280 = 1;
        func_09AC5228(self, 6, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09AC5228(self, 7, 0, 0);
        }
        break;
    case 2:
        self->unk480 = 5;
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            self->unk480 = 0;
            func_09D1EC00_em07(self);
        }
        break;
    }
}
