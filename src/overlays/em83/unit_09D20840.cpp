/* unit_09D20840: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20840_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20840_em83: byte state at +0x1D5; the second argument selects a
 * variant (0, 1 or 2; nonzero sets the byte at +0x4C0 to 2). State 0
 * advances and sets up the motion and the speeds; state 1 moves until
 * func_09AD9A10 returns 1, then advances and calls func_09D1E8D0_em83. */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1E8D0_em83(Unk09AC46B0 *, s32);
extern void func_09D28618_em83(Unk09AC46B0 *, s32);
void func_09D20840_em83(Unk089BB4A4 *o, s32 kind);
}

void func_09D20840_em83(Unk089BB4A4 *o, s32 kind) {
    Unk089BB4A4_790 *p = &o->unk790;
    s32 next = 0;
    u8 st;

    if (kind != 0) {
        o->unk4C0 = 2;
    }
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228((UnkObj_A *)o, 0x67, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 30.0f;
        o->unk258 = 10.0f;
        if (kind == 1) {
            o->unk410 &= ~1;
        }
        break;
    case 1:
        if (func_08864408(&o->unk80, 0, 30.0f)) {
            func_09ACF980((UnkObj_A *)o, (char *)&p->unk20, 0.0f, 0.0f);
            p->unk24 = o->unk1F4;
            p->unk28 = 0;
            func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
            if (o->unk248 >= 100.0f) {
                o->unk248 = 100.0f;
            }
            if ((u8)func_09AD9A10((UnkObj_A *)o, 0x40, 2) == 1) {
                o->unk1D5 += 1;
                o->unk410 |= 1;
                switch (kind) {
                case 1:
                    if ((s32)((o->unk410 & 0x40) != 0) == 1) {
                        next = 1;
                    }
                    break;
                case 2:
                    next = 1;
                    break;
                }
                func_09D1E8D0_em83(o, next);
            }
            if (kind == 0) {
                func_09D28618_em83(o, 1);
            }
        }
        break;
    }
}
