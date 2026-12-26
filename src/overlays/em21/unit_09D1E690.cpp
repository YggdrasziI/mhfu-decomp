/* func_09D1E690_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09D1E3D8_em21(Unk089BB990 *self);
void func_09D1E690_em21(Unk089BB990 *self);
}

void func_09D1E690_em21(Unk089BB990 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        func_09D1E460_em21(self, 0, 0);
        self->unk410 &= ~2;
        if (self->unk324[0] != 0x3E9) {
            func_09AC5520(self, 0x3E9, 0, 0, 0);
        }
        if (self->unk324[1] != 0x4B1) {
            func_09AC5520(self, 0x4B1, 0, 0, 1);
        }
        if (self->unk324[2] != 0x579) {
            func_09AC5520(self, 0x579, 0, 0, 2);
        }
        break;
    case 1:
        if (self->unk6DB != 0) {
            if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                (self->unk1D5)++;
                func_09D1E3D8_em21(self);
            }
        }
        break;
    }
}
