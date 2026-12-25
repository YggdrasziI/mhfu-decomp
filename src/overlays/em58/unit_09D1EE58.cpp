/* unit_09D1EE58: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EE58_em58.
 * Same code as func_09D1EDC0_em58 (src/overlays/em58/unit_09D1EDC0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1EE58_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B788_em58(Unk089BEF04 *);
void func_09D1EE58_em58(Unk089BEF04 *o);
}

void func_09D1EE58_em58(Unk089BEF04 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228(o, 0x40, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1B788_em58(o);
        }
        break;
    }
}
