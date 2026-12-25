/* unit_09D1ECF8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ECF8_em58.
 * Same code as func_09D1EC30_em58 (src/overlays/em58/unit_09D1EC30.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1ECF8_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B748_em58(Unk089BEF04 *);
extern void func_09D1B788_em58(Unk089BEF04 *);
void func_09D1ECF8_em58(Unk089BEF04 *o, s32 flag);
}

void func_09D1ECF8_em58(Unk089BEF04 *o, s32 flag) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228(o, 0x43, 0, 0);
        if (flag == 0) {
            o->unk280 = 2;
        } else {
            o->unk280 = 0;
        }
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (flag == 0) {
                func_09D1B788_em58(o);
            } else {
                func_09D1B748_em58(o);
            }
        }
        break;
    }
}
