/* unit_09D206A8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D206A8_em40.
 * Same code as func_09D21038_em20 (src/overlays/em20/unit_09D21038.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D206A8_em40 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C880_em40(Unk089BB798 *, s32);
extern void func_09D1CDD8_em40(Unk09AC46B0 *, u8);
void func_09D206A8_em40(Unk089BB798 *o);
}

void func_09D206A8_em40(Unk089BB798 *o) {
    Unk089BB798_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228((UnkObj_A *)o, 0xF, 0, 0);
        p->unk18 = 0;
        break;
    case 1:
        func_09D1C880_em40(o, 1);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1CDD8_em40(o, 0);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
