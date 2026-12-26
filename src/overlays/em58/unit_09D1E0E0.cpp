/* unit_09D1E0E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E0E0_em58.
 */
#include "unk_objects.h"

// 0x09D1E0E0 (em58): three-step action: start motion 0x2A and a move of -150,
// wait for bit 0 of +0xBC to clear and the timer at +0x414 to run out, then
// call the virtual at +0x88 of the vtable with 0x11 or 0x12 depending on the
// side the target at +0x5D0 is on (kept at +0x1D6); call it again while +0x6DB
// is set.

typedef signed int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;

extern "C" {

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D216F8_em58(UnkObj_A *p, s8 a1, s32 a2, f32 f);
extern void func_09D217C8_em58(UnkObj_A *p);

void func_09D1E0E0_em58(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(o, 0x2A, 0, 0);
        p->unk414 = 5;
        func_09D216F8_em58(p, 0, 0x2D, -150.0f);
        break;
    case 1:
        func_09D217C8_em58(p);
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == 0) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                if ((u16)(func_09AC8AF0(p, (char *)&p->unk200, (char *)&p->unk5D0) - p->unk1F4) < 0x8000) {
                    p->unk1D6 = 0;
                    o->vfunc_88(3, 0x11, 4);
                } else {
                    p->unk1D6 = 1;
                    o->vfunc_88(3, 0x12, 4);
                }
            }
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            if (p->unk1D6 == 0) {
                o->vfunc_88(3, 0x11, 4);
            } else {
                o->vfunc_88(3, 0x12, 4);
            }
        }
        break;
    }
}

}
