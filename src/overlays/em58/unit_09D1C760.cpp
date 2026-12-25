/* unit_09D1C760: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C760_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em58 0x09D1C760: two-step action: start motion 2, then wait for the end flag
 * (+0xBC bit 0); the float at +0x204 is kept at or above +0x2CC. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(Unk089BEF04 *o, s32 a1);
extern u8 func_09D1A530_em58(Unk089BEF04 *o);
extern void func_09D1B788_em58(Unk09AC46B0 *o);
void func_09D1C760_em58(Unk089BEF04 *o, s32 flag);
}

void func_09D1C760_em58(Unk089BEF04 *o, s32 flag) {
    Unk089BEF04_790 *sub = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        func_09AC5228(o, 2, 0, 0);
        func_09D1A200_em58(o, 0);
        if (flag != 0) {
            sub->unk48 = 1;
        }
        break;
    case 1:
        func_09D1A530_em58(o);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09D1B788_em58((Unk09AC46B0 *)o);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
