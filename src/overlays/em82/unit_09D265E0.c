/* unit_09D265E0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D265E0_em82.
 * Same code as func_09D26010_em20 (src/overlays/em20/unit_09D26010.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D265E0_em82 (em20.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5 (meaning is a hypothesis); field names
 * are raw offsets.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D27558_em82(UnkObj_A *);

void func_09D265E0_em82(char *p) {
    char *q = p + 0x790;

    p[0x4B6] = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x4D, 0, 0);
        if (*(f32 *)(p + 0x244) > -50.0f) {
            *(f32 *)(p + 0x244) = -50.0f;
        }
        *(s32 *)(p + 0x250) = 0;
        *(s32 *)(p + 0x254) = 0xC1200000;
        *(s32 *)(p + 0x258) = 0;
        *(s32 *)(q + 0x10) = 0;
        *(s32 *)(q + 0x18) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x14) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0((UnkObj_A *)p, q + 0x10);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            p[0x280] = 0;
            func_09AC5228((UnkObj_A *)p, 0x4E, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D27558_em82((UnkObj_A *)p);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    }
}
