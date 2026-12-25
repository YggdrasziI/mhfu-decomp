/* unit_09D22E98: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22E98_em15.
 */
#include "unk_objects.h"

/* func_09D22E98_em15: sets the byte at +0x529 to 5 and copies the float at
 * +0x2A0 to +0x204, then steps the byte state at +0x1D5: state 0 starts the
 * table D_09D2F740_em15, state 1 waits on func_08864408(8.0f) and falls into
 * state 2, which runs the table to its end. */
typedef unsigned char u8;
typedef int s32;
typedef float f32;

#define P(o, off, t) (*(t *)((o) + (off)))

extern u8 func_08864408(char *, s32, f32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1EC28_em15(Unk09AC46B0 *);
extern char D_09D2F740_em15[];

void func_09D22E98_em15(char *o) {
    P(o, 0x529, u8) = 5;
    P(o, 0x204, f32) = P(o, 0x2A0, f32);
    switch (P(o, 0x1D5, u8)) {
    case 0:
        P(o, 0x1D5, u8)++;
        P(o, 0x280, u8) = 2;
        P(o, 0x410, s32) &= ~2;
        func_09AD9DD0((UnkObj_A *)o, D_09D2F740_em15);
        break;
    case 1:
        if (!func_08864408(o + 0x80, 0, 8.0f)) {
            break;
        }
        P(o, 0x1D5, u8)++;
    case 2:
        if ((u8)func_09AD9DE0((UnkObj_A *)o, D_09D2F740_em15) == 1) {
            P(o, 0x1D5, u8)++;
            func_08865A9C((UnkObj_A *)o, 0x20000);
            func_09D1EC28_em15((Unk09AC46B0 *)o);
        }
        break;
    }
}
