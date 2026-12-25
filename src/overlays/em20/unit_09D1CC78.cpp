/* unit_09D1CC78: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CC78_em20.
 * Same code as func_09D1FF98_em14 (src/overlays/em14/unit_09D1FF98.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1CC78_em20 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
extern void func_09D1EA68_em20(Unk089BBA8C *, s32);
void func_09D1CC78_em20(Unk089BBA8C *self);
}

void func_09D1CC78_em20(Unk089BBA8C *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        self->unk410 &= ~2;
        func_09AC5228(self, 1, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1C5D0_em20(self);
        }
        break;
    }
    func_09D1EA68_em20(self, 1);
    func_09D1EA68_em20(self, 2);
}
