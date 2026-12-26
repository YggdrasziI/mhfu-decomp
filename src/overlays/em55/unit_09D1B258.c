#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(Unk09AC46B0 *self);

void func_09D1B258_em55(UnkObj_A *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk410 &= ~2;
        self->unk280 = 0;
        {
            u16 id = self->unk324[0];
            if (id == 0x413 || id == 0x414 || id == 0x415 || (u32)(id - 0x406) < 2) {
                func_09AC5228(self, 0x1E, 0xC, 0);
            } else {
                func_09AC5228(self, 0x1E, 0, 0);
            }
        }
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1B0F0_em55((Unk09AC46B0 *)self);
        }
        break;
    }
}
