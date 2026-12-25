/* unit_09D22398: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22398_em01.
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

extern u8 func_08864348(f32, char *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09B63D30(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09D1A3D0_em01(Unk09AC46B0 *, u8);
extern void func_09D2A6F0_em01(UnkObj_A *, s32, s32, s32);
extern void func_09D2EB80_em01(UnkObj_A *, s32);
extern void func_09D2EC88_em01(UnkObj_A *, u8);
extern s32 func_09D2EFC8_em01(UnkObj_A *);

void func_09D22398_em01(char *p) {
    char *q = p + 0x790;
    u8 st = B(0x1D5);

    switch (st) {
    case 0:
        B(0x1D5) = st + 1;
        B(0x280) = 2;
        W(0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        func_09D2EC88_em01((UnkObj_A *)p, 0xD);
        break;
    case 1:
        func_09D2A6F0_em01((UnkObj_A *)p, 0x78, 0x20, 0x23);
        func_09D2EFC8_em01((UnkObj_A *)p);
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(q + 0x54), 2);
        if (func_08864348(60.0f, p + 0x80, 0)) {
            B(0x1D5)++;
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x2E, 0, 0);
            func_09D2EC88_em01((UnkObj_A *)p, 0x10);
        }
        break;
    case 2:
    case 3:
        func_09D2EFC8_em01((UnkObj_A *)p);
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(q + 0x54), 2);
        if (func_08864348(6.0f, p + 0x80, 0)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, (UnkObj_A *)p, 0x22, 0, 2, 0x1E94, 0);
        }
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x2E, 4, 0);
        }
        break;
    case 4:
        func_09D2EFC8_em01((UnkObj_A *)p);
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(q + 0x54), 2);
        if (func_08864348(6.0f, p + 0x80, 1)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, (UnkObj_A *)p, 0x22, 0, 2, 0x1E94, 0);
        }
        if (func_08864348(40.0f, p + 0x80, 0)) {
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 0xF, 2, 0x22);
        }
        break;
    case 5:
        func_09D2EB80_em01((UnkObj_A *)p, 1);
        if ((s32)((H(0xFC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09D1A3D0_em01((Unk09AC46B0 *)p, 0);
        }
        break;
    }
    if (F(0x204) < F(0x2CC)) {
        F(0x204) = F(0x2CC);
    }
}
