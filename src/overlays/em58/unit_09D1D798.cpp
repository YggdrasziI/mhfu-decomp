/* unit_09D1D798: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D798_em58.
 * Three-step state machine on the byte at +0x1D5, timer at +0x414.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B788_em58(Unk089BEF04 *);
void func_09D1D798_em58(Unk089BEF04 *o);
}

void func_09D1D798_em58(Unk089BEF04 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228(o, 0x26, 0, 0);
        o->unk414 = 0xC8;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x27, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09D1B788_em58(o);
        }
        break;
    }
}
