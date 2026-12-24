/* unit_09D27E50: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27E50_em54.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09D211F8_em54(UnkObj_A *, s32, s32);

static inline s32 in_frames(char *p, f32 lo, f32 hi) {
    s32 r;

    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D27E50_em54(char *p) {
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x4A, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x4B, 0, 0);
        }
        break;
    case 2:
        if (in_frames(p, 0.0f, 104.0f)) {
            *(s32 *)(p + 0x1F4) -= (u16)(630.0f * *(f32 *)(p + 0x4B0));
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09D211F8_em54((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
