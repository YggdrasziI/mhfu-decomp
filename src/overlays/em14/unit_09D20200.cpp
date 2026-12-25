/* func_09D20200_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
extern void func_09D1FB88_em14(Unk089BBD80 *, s32);
void func_09D20200_em14(Unk089BBD80 *self);
}

void func_09D20200_em14(Unk089BBD80 *self) {
    u8 s = self->unk1D5;

    switch (s) {
    case 0:
        self->unk1D5 = s + 1;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x1A, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            self->unk1D5 = s + 1;
            func_09D1FAB0_em14(self);
        }
        break;
    }
    func_09D1FB88_em14(self, 0);
    func_09D1FB88_em14(self, 2);
}
