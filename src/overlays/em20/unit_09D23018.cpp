/* func_09D23018_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
void func_09D23018_em20(Unk089BBA8C *self);
}

void func_09D23018_em20(Unk089BBA8C *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x6D, 0, 0);
        self->unk4B6 = 0;
        self->unk4B5 = 0;
        func_09ABAEF0(self);
        self->unk523 = 1;
        break;
    case 1:
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1C5D0_em20(self);
        }
        break;
    }
}
