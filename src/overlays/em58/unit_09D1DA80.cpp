/* unit_09D1DA80: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DA80_em58.
 * Same code as func_09D1D9D8_em58 (src/overlays/em58/unit_09D1D9D8.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1DA80_em58 (em58.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D211D0_em58(Unk089BEF04 *p);
extern void func_09D212C0_em58(Unk089BEF04 *p);
extern void func_09D1B788_em58(Unk089BEF04 *p);
void func_09D1DA80_em58(Unk089BEF04 *p);
}

void func_09D1DA80_em58(Unk089BEF04 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        ((char *)p)[0x280] = 2;
        func_09AC5228(p, 0x23, 0, 0);
        func_09D211D0_em58(p);
        break;
    case 1:
        func_09D212C0_em58(p);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B788_em58(p);
        }
        break;
    }
}
