/* unit_09D1E978: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E978_em20.
 * Same code as func_09D1F008_em15 (src/overlays/em15/unit_09D1F008.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
void func_09D1E978_em20(Unk089BBA8C *self);
}

void func_09D1E978_em20(Unk089BBA8C *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 0x64, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1C5D0_em20(self);
        }
        break;
    }
}
