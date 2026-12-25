#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC92B0(Unk09AC46B0 *p, s32 a, s32 b);
extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_08813B34(Unk089CBBE4 *);
extern void func_09D1AD68_em55(UnkObj_A *self);
extern void func_09D1AE80_em55(UnkObj_A *self);
extern void func_09D1AF20_em55(UnkObj_A *self);
extern void func_09D1B0F0_em55(Unk09AC46B0 *self);

void func_09D1D498_em55(UnkObj_A *self) {
    self->unk2BA = 5;
    func_09AC92B0((Unk09AC46B0 *)self, 0, 0);
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        func_09AC5228(self, 0x3B, 0, 0);
        func_0886AB7C(D_08A62C7C, self);
        func_08813B34(D_089CBBE4);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            self->unk280 = 3;
            func_09D1AD68_em55(self);
            self->unk410 &= ~1;
        }
        break;
    case 2:
        func_09D1AE80_em55(self);
        break;
    case 0x63:
        (self->unk1D5)++;
        self->unk2E4 = 0x3415;
        func_09D1AF20_em55(self);
        func_09D1B0F0_em55((Unk09AC46B0 *)self);
        break;
    }
}
