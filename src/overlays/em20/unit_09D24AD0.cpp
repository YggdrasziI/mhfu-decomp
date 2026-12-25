/* unit_09D24AD0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24AD0_em20.
 * Same code as func_09D249F0_em20 (src/overlays/em20/unit_09D249F0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D24AD0_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
void func_09D24AD0_em20(Unk089BBA8C *o);
}

void func_09D24AD0_em20(Unk089BBA8C *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
    case 1:
        if (func_09AD95B8(o, 0xE38, 3, 6, 5) != 0) {
            o->unk1D5 += 1;
            o->unk410 &= ~2;
            func_09AC5228(o, 0x6A, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk410 &= ~2;
            o->unk1D5 += 1;
            func_09D1C5D0_em20(o);
        }
        break;
    }
}
