/* unit_09D1C838: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C838_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C838_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(Unk089BEF04 *p, s32 a1);
extern u8 func_09D1A530_em58(Unk089BEF04 *p);
extern void func_09D1B788_em58(Unk09AC46B0 *p);
void func_09D1C838_em58(Unk089BEF04 *p, s32 arg1);
}

void func_09D1C838_em58(Unk089BEF04 *p, s32 arg1) {
    Unk089BEF04_790 *s;

    s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 3, 0, 0);
        func_09D1A200_em58(p, 1);
        if (arg1 != 0) {
            s->unk48 = 1;
        }
        break;
    case 1:
        func_09D1A530_em58(p);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
