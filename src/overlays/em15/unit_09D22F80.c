/* unit_09D22F80: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22F80_em15.
 */
#include "unk_objects.h"

/* func_09D22F80_em15: sets the byte at +0x529 to 5 and copies the float at
 * +0x2A0 to +0x204, then steps the byte state at +0x1D5: state 0 calls
 * func_09AC5228(obj, 0x77, 0, 0), state 1 waits on func_09AD9A10(0x40). */
typedef unsigned char u8;
typedef int s32;
typedef float f32;

#define P(o, off, t) (*(t *)((o) + (off)))

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1EC28_em15(Unk09AC46B0 *);

void func_09D22F80_em15(char *o) {
    P(o, 0x529, u8) = 5;
    P(o, 0x204, f32) = P(o, 0x2A0, f32);
    switch (P(o, 0x1D5, u8)) {
    case 0:
        P(o, 0x1D5, u8)++;
        P(o, 0x280, u8) = 2;
        P(o, 0x410, s32) &= ~2;
        func_09AC5228((UnkObj_A *)o, 0x77, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10((UnkObj_A *)o, 0x40, 0) == 1) {
            P(o, 0x1D5, u8)++;
            func_09D1EC28_em15((Unk09AC46B0 *)o);
        }
        break;
    }
}
