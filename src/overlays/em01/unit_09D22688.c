/* unit_09D22688: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22688_em01.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))

extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09B62F08(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09D1A350_em01(Unk09AC46B0 *, s16, s32);

void func_09D22688_em01(char *p) {
    u8 st = B(0x1D5);

    switch (st) {
    case 0:
        B(0x1D5) = st + 1;
        B(0x280) = 0;
        W(0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x11, 0, 0);
        break;
    case 1:
        func_09AD9A10((UnkObj_A *)p, 0x40, 1);
        if (F(0x76C) <= 500.0f) {
            W(0x414) = 1;
        }
        if (--W(0x414) <= 0) {
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x5B, 0, 0);
            func_09B62F08(D_09C18FD0, (UnkObj_A *)p, 0x24);
        }
        break;
    case 2:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5) = st + 1;
            func_09AC5228((UnkObj_A *)p, 0x63, 0, 2);
        }
        break;
    case 3:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5) = st + 1;
            func_09D1A350_em01((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
