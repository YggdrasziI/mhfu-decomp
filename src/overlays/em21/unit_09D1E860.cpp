/* func_09D1E860_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09D1E3D8_em21(Unk089BB990 *self);
void func_09D1E860_em21(Unk089BB990 *self, u8 kind);
}

void func_09D1E860_em21(Unk089BB990 *self, u8 kind) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        func_09D1E460_em21(self, 0, 0);
        self->unk410 &= ~2;
        if (kind != 1) {
            func_09AC5228(self, 0x79, 0, 0);
        } else {
            func_09AC5228(self, 0x7B, 0, 0);
        }
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            self->unk280 = 1;
            func_09AC5228(self, 0x7A, 0, 0);
        }
        break;
    case 2:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            self->unk280 = 0;
            func_09AC5228(self, 0x7C, 0, 0);
        }
        break;
    case 3:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1E3D8_em21(self);
        }
        break;
    }
}
