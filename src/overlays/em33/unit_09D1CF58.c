/* func_09D1CF58_em33 (em33.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5 (meaning is a hypothesis); field names
 * are raw offsets.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1E330_em33(UnkObj_A *);

void func_09D1CF58_em33(char *p, s16 arg1) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228((UnkObj_A *)p, 0x3E, 0, 0);
        switch (arg1) {
        case 1:
            p[0x4B6] = 0;
        }
        func_08865E40((UnkObj_A *)p);
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0x41880000;
        *(s32 *)(p + 0x248) = 0xC1A00000;
        *(s32 *)(p + 0x254) = 0xC01851EC;
        *(s32 *)(p + 0x258) = 0x3DE147AE;
        p[0x280] = 2;
        func_09ABAEF0((UnkObj_A *)p);
        *(s32 *)(q + 0) = 0;
        *(s32 *)(q + 8) = 0;
        break;
    case 1:
        *(s32 *)(q + 4) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0((UnkObj_A *)p, q);
        if (*(f32 *)(p + 0x248) * *(f32 *)(p + 0x258) >= 0.0f) {
            *(f32 *)(p + 0x258) = 0.0f;
        }
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 0;
            func_09AC5228((UnkObj_A *)p, 0x3F, 0, 0);
            *(s32 *)(p + 0x414) = 0x5A;
        }
        break;
    case 2:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x40, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E330_em33((UnkObj_A *)p);
        }
        break;
    }
}
